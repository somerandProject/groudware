// rea decompile_all
// name: FUN_0139f058
// address: 0x139f058
// body: available
// range: 0x139f058-0x139f4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0139f058(undefined1 param_1 [16],undefined1 param_2 [16])

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  
  uVar5 = param_2._8_8_;
  uVar13 = param_2._0_8_;
  uVar8 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  uVar9 = uVar8 & 0x7fffffffffffffff;
  bVar3 = uVar7 == 0;
  if (uVar9 != 0) {
    bVar3 = (uVar8 & 0x7fffffffffffffff) + 0x8001000000000000 < 0x8001000000000000;
  }
  uVar10 = uVar5 & 0x7fffffffffffffff;
  if (bVar3) {
LAB_0139f1b4:
    bVar3 = uVar7 == 0;
    if (uVar9 != 0x7fff000000000000) {
      bVar3 = uVar9 < 0x7fff000000000000;
    }
    if (!bVar3) {
      uVar6 = uVar7;
      uVar11 = uVar8 | 0x800000000000;
      goto LAB_0139f49c;
    }
    bVar3 = uVar13 == 0;
    if (uVar10 != 0x7fff000000000000) {
      bVar3 = uVar10 < 0x7fff000000000000;
    }
    uVar6 = uVar13;
    if (!bVar3) {
      uVar11 = uVar5 | 0x800000000000;
      goto LAB_0139f49c;
    }
    if (uVar7 == 0 && uVar9 == 0x7fff000000000000) {
      if (uVar13 == uVar7 && (uVar5 ^ uVar8) == 0x8000000000000000) {
        uVar8 = 0x7fff800000000000;
        uVar7 = 0;
      }
      uVar6 = uVar7;
      uVar11 = uVar8;
      goto LAB_0139f49c;
    }
    uVar11 = uVar5;
    if (uVar13 == 0 && uVar10 == 0x7fff000000000000) goto LAB_0139f49c;
    if (uVar7 == 0 && uVar9 == 0) {
      if (uVar13 == 0 && uVar10 == 0) {
        uVar6 = uVar13 & uVar7;
        uVar11 = uVar5 & uVar8;
      }
      goto LAB_0139f49c;
    }
    uVar6 = uVar7;
    uVar11 = uVar8;
    if (uVar13 == 0 && uVar10 == 0) goto LAB_0139f49c;
  }
  else {
    bVar3 = uVar13 != 0;
    if (uVar10 + 0x8001000000000000 != 0x8001000000000000) {
      bVar3 = 0x8001000000000000 < uVar10 + 0x8001000000000000;
    }
    if (!bVar3) goto LAB_0139f1b4;
  }
  bVar3 = uVar7 < uVar13;
  if (uVar10 != uVar9) {
    bVar3 = uVar9 < uVar10;
  }
  uVar9 = uVar13;
  uVar10 = uVar5;
  if (!bVar3) {
    uVar9 = uVar7;
    uVar7 = uVar13;
    uVar10 = uVar8;
    uVar8 = uVar5;
  }
  uVar5 = uVar10 >> 0x30 & 0x7fff;
  uVar15 = (ushort)(uVar8 >> 0x30) & 0x7fff;
  uVar13 = uVar10 & 0xffffffffffff;
  if ((int)uVar5 == 0) {
    uVar5 = uVar9;
    if (uVar13 != 0) {
      uVar5 = uVar13;
    }
    iVar4 = (int)LZCOUNT(uVar5) + (uint)(uVar13 == 0) * 0x40;
    uVar1 = iVar4 - 0xf;
    uVar11 = uVar9 << ((ulong)uVar1 & 0x3f);
    uVar5 = uVar9 >> 1;
    uVar6 = uVar13 << ((ulong)uVar1 & 0x3f);
    uVar13 = uVar11;
    uVar9 = 0;
    if ((uVar1 & 0x40) == 0) {
      uVar13 = uVar6 | uVar5 >> ((ulong)~uVar1 & 0x3f);
      uVar9 = uVar11;
    }
    uVar5 = (ulong)(0x10 - iVar4);
  }
  uVar6 = uVar8 & 0xffffffffffff;
  if ((uVar8 & 0x7fff000000000000) == 0) {
    uVar11 = uVar8 & 0xffffffffffff;
    uVar6 = uVar7;
    if (uVar11 != 0) {
      uVar6 = uVar11;
    }
    iVar4 = (int)LZCOUNT(uVar6) + (uint)(uVar11 == 0) * 0x40;
    uVar15 = iVar4 - 0xf;
    uVar14 = uVar7 << ((ulong)uVar15 & 0x3f);
    uVar16 = uVar7 >> 1;
    uVar6 = uVar14;
    uVar7 = 0;
    if ((uVar15 & 0x40) == 0) {
      uVar6 = uVar11 << ((ulong)uVar15 & 0x3f) | uVar16 >> ((ulong)~uVar15 & 0x3f);
      uVar7 = uVar14;
    }
    uVar15 = 0x10 - iVar4;
  }
  uVar14 = uVar9 >> 0x3d | uVar13 << 3;
  uVar11 = uVar7 << 3;
  iVar4 = (int)uVar5;
  uVar15 = iVar4 - uVar15;
  uVar16 = (ulong)uVar15;
  uVar13 = uVar7 >> 0x3d | uVar6 << 3 | 0x8000000000000;
  if (uVar15 == 0) {
LAB_0139f184:
    if (-1 < (long)(uVar10 ^ uVar8)) goto LAB_0139f190;
LAB_0139f2b8:
    uVar7 = uVar9 * 8 - uVar11;
    uVar9 = (uVar14 | 0x8000000000000) - (uVar13 + (uVar9 * 8 < uVar11));
    if (uVar7 == 0 && uVar9 == 0) {
      uVar6 = 0;
      uVar11 = 0;
      goto LAB_0139f49c;
    }
    if (uVar9 >> 0x33 == 0) {
      uVar8 = uVar7;
      if (uVar9 != 0) {
        uVar8 = uVar9;
      }
      uVar15 = ((int)LZCOUNT(uVar8) + (uint)(uVar9 == 0) * 0x40) - 0xc;
      bVar3 = (uVar15 & 0x40) == 0;
      uVar5 = (ulong)(iVar4 - uVar15);
      uVar6 = uVar7 << ((ulong)uVar15 & 0x3f);
      uVar8 = uVar7 >> 1;
      uVar13 = uVar9 << ((ulong)uVar15 & 0x3f);
      uVar7 = 0;
      if (bVar3) {
        uVar7 = uVar6;
      }
      uVar9 = uVar6;
      if (bVar3) {
        uVar9 = uVar13 | uVar8 >> ((ulong)~uVar15 & 0x3f);
      }
    }
  }
  else {
    if (uVar15 < 0x80) {
      uVar18 = 0x80 - uVar16;
      uVar12 = uVar11 << (uVar18 & 0x3f);
      uVar6 = uVar12;
      uVar2 = 0;
      if ((uVar18 & 0x40) == 0) {
        uVar6 = uVar13 << (uVar18 & 0x3f) |
                ((uVar7 & 0x1fffffffffffffff) << 2) >> ((ulong)~(uint)uVar18 & 0x3f);
        uVar2 = uVar12;
      }
      uVar12 = uVar13 >> (uVar16 & 0x3f);
      bVar3 = (uVar15 & 0x40) == 0;
      uVar7 = uVar12;
      if (bVar3) {
        uVar7 = (uVar13 << 1) << ((ulong)~uVar15 & 0x3f) | uVar11 >> (uVar16 & 0x3f);
      }
      uVar13 = 0;
      if (bVar3) {
        uVar13 = uVar12;
      }
      uVar11 = uVar7 | (uVar2 != 0 || uVar6 != 0);
      goto LAB_0139f184;
    }
    uVar13 = 0;
    uVar11 = 1;
    if ((long)(uVar10 ^ uVar8) < 0) goto LAB_0139f2b8;
LAB_0139f190:
    uVar7 = uVar11 + uVar9 * 8;
    uVar9 = uVar13 + (uVar14 | 0x8000000000000) + (ulong)CARRY8(uVar11,uVar9 * 8);
    if ((uVar9 >> 0x34 & 1) != 0) {
      uVar8 = uVar9 << 0x3f;
      uVar9 = uVar9 >> 1;
      uVar5 = (ulong)(iVar4 + 1);
      uVar7 = uVar7 >> 1 | uVar8 | uVar7 & 1;
    }
  }
  uVar10 = uVar10 & 0x8000000000000000;
  iVar4 = (int)uVar5;
  if (0x7ffe < iVar4) {
    uVar6 = 0;
    uVar11 = uVar10 | 0x7fff000000000000;
    goto LAB_0139f49c;
  }
  if (iVar4 < 1) {
    uVar15 = 1 - iVar4;
    uVar5 = (ulong)uVar15;
    uVar6 = 0x80 - uVar5;
    lVar17 = uVar9 << 1;
    bVar3 = (uVar6 & 0x40) == 0;
    uVar13 = uVar7 << (uVar6 & 0x3f);
    uVar8 = 0;
    if (bVar3) {
      uVar8 = uVar13;
    }
    uVar11 = uVar9 >> (uVar5 & 0x3f);
    if (bVar3) {
      uVar13 = uVar9 << (uVar6 & 0x3f) | (uVar7 >> 1) >> ((ulong)~(uint)uVar6 & 0x3f);
    }
    uVar6 = uVar11;
    uVar9 = 0;
    if ((uVar15 & 0x40) == 0) {
      uVar6 = lVar17 << ((ulong)~uVar15 & 0x3f) | uVar7 >> (uVar5 & 0x3f);
      uVar9 = uVar11;
    }
    uVar7 = uVar6 | (uVar8 != 0 || uVar13 != 0);
    uVar5 = 0;
  }
  uVar15 = (uint)uVar7 & 7;
  uVar6 = uVar7 >> 3 | uVar9 << 0x3d;
  uVar11 = uVar9 >> 3 & 0xffffffffffff | uVar5 << 0x30 | uVar10;
  iVar4 = FUN_013a0870();
  if (iVar4 == 2) {
    bVar3 = uVar10 == 0;
LAB_0139f478:
    uVar9 = (ulong)(byte)(bVar3 & (uVar7 & 7) != 0);
    bVar3 = CARRY8(uVar6,uVar9);
    uVar6 = uVar6 + uVar9;
    uVar11 = uVar11 + bVar3;
LAB_0139f48c:
    if ((uVar7 & 7) != 0) goto LAB_0139f490;
  }
  else {
    if (iVar4 == 1) {
      bVar3 = uVar10 != 0;
      goto LAB_0139f478;
    }
    if (iVar4 != 0) goto LAB_0139f48c;
    uVar9 = (ulong)(4 < uVar15);
    bVar3 = CARRY8(uVar6,uVar9);
    uVar6 = uVar6 + uVar9;
    uVar11 = uVar11 + bVar3;
    if (uVar15 != 4) goto LAB_0139f48c;
    bVar3 = CARRY8(uVar6 & 1,uVar6);
    uVar6 = (uVar6 & 1) + uVar6;
    uVar11 = uVar11 + bVar3;
LAB_0139f490:
    FUN_013a08a0();
  }
LAB_0139f49c:
  auVar19._8_8_ = uVar11;
  auVar19._0_8_ = uVar6;
  return auVar19;
}

