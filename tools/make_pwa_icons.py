#!/usr/bin/env python3
"""Gera os ícones PWA (192/512/maskable/apple-touch) a partir do banner.
Uso: python3 tools/make_pwa_icons.py <banner.webp> <pasta-de-saida> <cor-fundo-hex>
Requer Pillow. Rode antes do build/deploy para regenerar os PNGs em icons/.
"""
import sys, os
from PIL import Image
src, out, bg = sys.argv[1], sys.argv[2], sys.argv[3].lstrip('#')
bg = tuple(int(bg[i:i+2], 16) for i in (0, 2, 4))
os.makedirs(out, exist_ok=True)
im = Image.open(src).convert('RGB'); w, h = im.size; side = min(w, h)
crop = im.crop(((w-side)//2, (h-side)//2, (w+side)//2, (h+side)//2))
for size, name in [(192,'icon-192.png'),(512,'icon-512.png'),(180,'apple-touch-icon.png')]:
    crop.resize((size,size), Image.LANCZOS).save(os.path.join(out,name), optimize=True)
canvas = Image.new('RGB',(512,512),bg)
canvas.paste(crop.resize((410,410), Image.LANCZOS),(51,51))
canvas.save(os.path.join(out,'icon-maskable-512.png'), optimize=True)
print('ícones gerados em', out)
