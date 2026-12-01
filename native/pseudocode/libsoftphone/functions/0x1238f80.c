// rea decompile_all
// name: FUN_01238f80
// address: 0x1238f80
// body: available
// range: 0x1238f80-0x1239a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01238f80(ushort *param_1,undefined2 param_2,undefined8 *param_3)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  short sVar11;
  long lVar12;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  
  param_3[0xd] = 0;
  param_3[0xc] = 0;
  param_3[0xf] = 0;
  param_3[0xe] = 0;
  param_3[9] = 0;
  param_3[8] = 0;
  param_3[0xb] = 0;
  param_3[10] = 0;
  param_3[5] = 0;
  param_3[4] = 0;
  param_3[7] = 0;
  param_3[6] = 0;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
  switch(param_2) {
  case 0x14:
    uVar10 = (ulong)*param_1 & 0xf;
    sVar5 = -0x200;
    if ((*param_1 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    *(short *)(param_3 + uVar10) = sVar5 + *(short *)(param_3 + uVar10);
    uVar10 = (ulong)param_1[1] & 0xf;
    sVar5 = -0x200;
    if ((param_1[1] & 0x10) == 0) {
      sVar5 = 0x200;
    }
    *(short *)((long)param_3 + uVar10 * 8 + 2) = sVar5 + *(short *)((long)param_3 + uVar10 * 8 + 2);
    sVar5 = -0x200;
    if ((param_1[2] & 0x10) == 0) {
      sVar5 = 0x200;
    }
    uVar10 = (ulong)((param_1[2] & 0x1f) << 2) & 0x3c;
    *(short *)((long)param_3 + uVar10 * 2 + 4) = sVar5 + *(short *)((long)param_3 + uVar10 * 2 + 4);
    uVar10 = (ulong)param_1[3] & 0xf;
    sVar5 = -0x200;
    if ((param_1[3] & 0x10) == 0) {
      sVar5 = 0x200;
    }
    *(short *)((long)param_3 + uVar10 * 8 + 6) = sVar5 + *(short *)((long)param_3 + uVar10 * 8 + 6);
    break;
  case 0x24:
    uVar2 = *param_1;
    uVar6 = uVar2 >> 4 & 0xf;
    uVar7 = uVar2 & 0xf;
    if (uVar7 < uVar6) {
      if ((uVar2 >> 8 & 1) == 0) goto LAB_01239774;
      uVar6 = uVar6 | 0x10;
    }
    else if ((uVar2 >> 8 & 1) != 0) {
      uVar6 = uVar6 | 0x10;
LAB_01239774:
      uVar7 = uVar7 | 0x10;
    }
    lVar12 = (ulong)((uVar6 & 0xf) << 2) * 2;
    sVar5 = -0x200;
    if ((uVar6 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    sVar11 = -0x200;
    if ((uVar7 & 0x10) == 0) {
      sVar11 = 0x200;
    }
    lVar8 = (ulong)((uVar7 & 0xf) << 2) * 2;
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    *(short *)((long)param_3 + lVar8) = sVar11 + *(short *)((long)param_3 + lVar8);
    uVar2 = param_1[1];
    uVar6 = uVar2 >> 4 & 0xf;
    uVar7 = uVar2 & 0xf;
    if (uVar7 < uVar6) {
      if ((uVar2 >> 8 & 1) == 0) goto LAB_012397dc;
      uVar6 = uVar6 | 0x10;
    }
    else if ((uVar2 >> 8 & 1) != 0) {
      uVar6 = uVar6 | 0x10;
LAB_012397dc:
      uVar7 = uVar7 | 0x10;
    }
    lVar12 = (ulong)((uVar6 & 0xf) << 2 | 1) * 2;
    sVar5 = -0x200;
    if ((uVar6 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    lVar8 = (ulong)((uVar7 & 0xf) << 2 | 1) * 2;
    sVar11 = -0x200;
    if ((uVar7 & 0x10) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    *(short *)((long)param_3 + lVar8) = sVar11 + *(short *)((long)param_3 + lVar8);
    uVar2 = param_1[2];
    goto LAB_01239940;
  case 0x2c:
    uVar2 = *param_1;
    uVar7 = uVar2 >> 4 & 8;
    bVar4 = false;
    bVar3 = false;
    if ((uVar2 & 7) < (uVar2 >> 3 & 7)) {
      if ((uVar2 >> 6 & 1) == 0) goto LAB_01239834;
      bVar3 = true;
    }
    else if ((uVar2 >> 6 & 1) != 0) {
      bVar3 = true;
LAB_01239834:
      bVar4 = true;
    }
    lVar12 = (ulong)((uVar7 | uVar2 >> 3 & 7) << 2) * 2;
    sVar5 = -0x200;
    if (!bVar3) {
      sVar5 = 0x200;
    }
    lVar8 = (ulong)((uVar7 | uVar2 & 7) << 2) * 2;
    uVar10 = (ulong)(uVar2 >> 5) & 0x78;
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    sVar5 = -0x200;
    if (!bVar4) {
      sVar5 = 0x200;
    }
    sVar11 = -0x200;
    if ((uVar2 & 0x1000) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + lVar8) = sVar5 + *(short *)((long)param_3 + lVar8);
    *(short *)((long)param_3 + uVar10) = sVar11 + *(short *)((long)param_3 + uVar10);
    uVar2 = param_1[1];
    uVar7 = uVar2 >> 4 & 8;
    bVar4 = false;
    bVar3 = false;
    if ((uVar2 & 7) < (uVar2 >> 3 & 7)) {
      if ((uVar2 >> 6 & 1) == 0) goto LAB_012398cc;
      bVar3 = true;
    }
    else if ((uVar2 >> 6 & 1) != 0) {
      bVar3 = true;
LAB_012398cc:
      bVar4 = true;
    }
    lVar12 = (ulong)((uVar7 | uVar2 >> 3 & 7) << 2 | 1) * 2;
    sVar5 = -0x200;
    if (!bVar3) {
      sVar5 = 0x200;
    }
    lVar8 = (ulong)((uVar7 | uVar2 & 7) << 2 | 1) * 2;
    uVar10 = (ulong)(uVar2 >> 5) & 0x78;
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    sVar5 = -0x200;
    if (!bVar4) {
      sVar5 = 0x200;
    }
    sVar11 = -0x200;
    if ((uVar2 & 0x1000) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + lVar8) = sVar5 + *(short *)((long)param_3 + lVar8);
    *(short *)((long)param_3 + uVar10 + 2) = sVar11 + *(short *)((long)param_3 + uVar10 + 2);
    uVar2 = param_1[2];
LAB_01239940:
    uVar6 = uVar2 >> 4 & 0xf;
    uVar7 = uVar2 & 0xf;
    if (uVar7 < uVar6) {
      if ((uVar2 >> 8 & 1) == 0) goto LAB_01239964;
      uVar6 = uVar6 | 0x10;
    }
    else if ((uVar2 >> 8 & 1) != 0) {
      uVar6 = uVar6 | 0x10;
LAB_01239964:
      uVar7 = uVar7 | 0x10;
    }
    lVar12 = (ulong)((uVar6 & 0xf) << 2 | 2) * 2;
    sVar5 = -0x200;
    if ((uVar6 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    lVar8 = (ulong)((uVar7 & 0xf) << 2 | 2) * 2;
    sVar11 = -0x200;
    if ((uVar7 & 0x10) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    *(short *)((long)param_3 + lVar8) = sVar11 + *(short *)((long)param_3 + lVar8);
    uVar2 = param_1[3];
    uVar6 = uVar2 >> 4 & 0xf;
    uVar7 = uVar2 & 0xf;
    if (uVar7 < uVar6) {
      if ((uVar2 >> 8 & 1) == 0) goto LAB_012399d8;
      uVar6 = uVar6 | 0x10;
    }
    else if ((uVar2 >> 8 & 1) != 0) {
      uVar6 = uVar6 | 0x10;
LAB_012399d8:
      uVar7 = uVar7 | 0x10;
    }
    lVar12 = (ulong)((uVar6 & 0xf) << 2 | 3) * 2;
    sVar5 = -0x200;
    if ((uVar6 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    lVar8 = (ulong)((uVar7 & 0xf) << 2 | 3) * 2;
    sVar11 = -0x200;
    if ((uVar7 & 0x10) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    *(short *)((long)param_3 + lVar8) = sVar11 + *(short *)((long)param_3 + lVar8);
    break;
  case 0x34:
    lVar12 = 0;
    do {
      uVar2 = *(ushort *)((long)param_1 + lVar12);
      uVar7 = uVar2 >> 4 & 8;
      uVar6 = uVar7 | uVar2 & 7;
      uVar7 = uVar7 | uVar2 >> 3 & 7;
      bVar4 = (uVar2 & 0x40) != 0;
      bVar3 = bVar4;
      if ((uVar2 & 7) < (uVar2 >> 3 & 7)) {
        bVar3 = !bVar4;
      }
      sVar5 = -0x200;
      if (!bVar4) {
        sVar5 = 0x200;
      }
      uVar10 = (ulong)(uVar2 >> 8) & 0xf;
      *(short *)((long)param_3 + lVar12 + (ulong)uVar7 * 8) =
           sVar5 + *(short *)((long)param_3 + lVar12 + (ulong)uVar7 * 8);
      sVar5 = -0x200;
      if (!bVar3) {
        sVar5 = 0x200;
      }
      sVar11 = -0x200;
      if ((uVar2 & 0x1000) == 0) {
        sVar11 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + (ulong)uVar6 * 8) =
           sVar5 + *(short *)((long)param_3 + lVar12 + (ulong)uVar6 * 8);
      *(short *)((long)param_3 + lVar12 + uVar10 * 8) =
           sVar11 + *(short *)((long)param_3 + lVar12 + uVar10 * 8);
      lVar12 = lVar12 + 2;
    } while (lVar12 != 8);
    break;
  case 0x40:
    lVar12 = 0;
    do {
      FUN_01239a44((int)((short *)((long)param_1 + lVar12))[4] +
                   *(short *)((long)param_1 + lVar12) * 0x4000,4,0,&local_78);
      sVar5 = -0x200;
      if ((local_78 & 0x10) == 0) {
        sVar5 = 0x200;
      }
      sVar11 = -0x200;
      if ((local_74 & 0x10) == 0) {
        sVar11 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + ((ulong)local_78 & 0xf) * 8) =
           sVar5 + *(short *)((long)param_3 + lVar12 + ((ulong)local_78 & 0xf) * 8);
      *(short *)((long)param_3 + lVar12 + ((ulong)local_74 & 0xf) * 8) =
           sVar11 + *(short *)((long)param_3 + lVar12 + ((ulong)local_74 & 0xf) * 8);
      sVar5 = -0x200;
      if ((local_70 & 0x10) == 0) {
        sVar5 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + ((ulong)local_70 & 0xf) * 8) =
           sVar5 + *(short *)((long)param_3 + lVar12 + ((ulong)local_70 & 0xf) * 8);
      sVar5 = -0x200;
      if ((local_6c & 0x10) == 0) {
        sVar5 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + ((ulong)local_6c & 0xf) * 8) =
           sVar5 + *(short *)((long)param_3 + lVar12 + ((ulong)local_6c & 0xf) * 8);
      lVar12 = lVar12 + 2;
    } while (lVar12 != 8);
    break;
  case 0x48:
    FUN_01239cd4((int)(short)param_1[4] + (short)*param_1 * 0x400,4,0,&local_78);
    lVar12 = ((ulong)(local_78 << 2) & 0x3c) * 2;
    sVar5 = -0x200;
    if ((local_78 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    lVar8 = ((ulong)(local_74 << 2) & 0x3c) * 2;
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    sVar5 = -0x200;
    if ((local_74 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    lVar12 = ((ulong)(local_70 << 2) & 0x3c) * 2;
    *(short *)((long)param_3 + lVar8) = sVar5 + *(short *)((long)param_3 + lVar8);
    sVar5 = -0x200;
    if ((local_70 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    lVar8 = ((ulong)(local_6c << 2) & 0x3c) * 2;
    sVar11 = -0x200;
    if ((local_6c & 0x10) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    lVar12 = ((ulong)(local_68 << 2) & 0x3c) * 2;
    *(short *)((long)param_3 + lVar8) = sVar11 + *(short *)((long)param_3 + lVar8);
    sVar5 = -0x200;
    if ((local_68 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    *(short *)((long)param_3 + lVar12) = sVar5 + *(short *)((long)param_3 + lVar12);
    FUN_01239cd4((int)(short)param_1[5] + (short)param_1[1] * 0x400,4,0,&local_78);
    uVar10 = (ulong)(local_78 << 2) & 0x3c;
    sVar5 = -0x200;
    if ((local_78 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    uVar9 = (ulong)(local_74 << 2) & 0x3c;
    *(short *)((long)param_3 + uVar10 * 2 + 2) = sVar5 + *(short *)((long)param_3 + uVar10 * 2 + 2);
    uVar10 = (ulong)(local_70 << 2) & 0x3c;
    sVar5 = -0x200;
    if ((local_74 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    sVar11 = -0x200;
    if ((local_70 & 0x10) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + uVar9 * 2 + 2) = sVar5 + *(short *)((long)param_3 + uVar9 * 2 + 2);
    uVar9 = (ulong)(local_6c << 2) & 0x3c;
    sVar5 = -0x200;
    if ((local_6c & 0x10) == 0) {
      sVar5 = 0x200;
    }
    *(short *)((long)param_3 + uVar10 * 2 + 2) = sVar11 + *(short *)((long)param_3 + uVar10 * 2 + 2)
    ;
    uVar10 = (ulong)(local_68 << 2) & 0x3c;
    *(short *)((long)param_3 + uVar9 * 2 + 2) = sVar5 + *(short *)((long)param_3 + uVar9 * 2 + 2);
    sVar5 = -0x200;
    if ((local_68 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    *(short *)((long)param_3 + uVar10 * 2 + 2) = sVar5 + *(short *)((long)param_3 + uVar10 * 2 + 2);
    FUN_01239a44((int)(short)param_1[6] + (short)param_1[2] * 0x4000,4,0,&local_78);
    uVar10 = (ulong)(local_78 << 2) & 0x3c;
    sVar5 = -0x200;
    if ((local_78 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    uVar9 = (ulong)(local_74 << 2) & 0x3c;
    *(short *)((long)param_3 + uVar10 * 2 + 4) = sVar5 + *(short *)((long)param_3 + uVar10 * 2 + 4);
    uVar10 = (ulong)(local_70 << 2) & 0x3c;
    sVar5 = -0x200;
    if ((local_74 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    sVar11 = -0x200;
    if ((local_70 & 0x10) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + uVar9 * 2 + 4) = sVar5 + *(short *)((long)param_3 + uVar9 * 2 + 4);
    uVar9 = (ulong)(local_6c << 2) & 0x3c;
    *(short *)((long)param_3 + uVar10 * 2 + 4) = sVar11 + *(short *)((long)param_3 + uVar10 * 2 + 4)
    ;
    sVar5 = -0x200;
    if ((local_6c & 0x10) == 0) {
      sVar5 = 0x200;
    }
    *(short *)((long)param_3 + uVar9 * 2 + 4) = sVar5 + *(short *)((long)param_3 + uVar9 * 2 + 4);
    FUN_01239a44((int)(short)param_1[7] + (short)param_1[3] * 0x4000,4,0,&local_78);
    uVar10 = (ulong)(local_78 << 2) & 0x3c;
    sVar5 = -0x200;
    if ((local_78 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    uVar9 = (ulong)(local_74 << 2) & 0x3c;
    sVar11 = -0x200;
    if ((local_74 & 0x10) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + uVar10 * 2 + 6) = sVar5 + *(short *)((long)param_3 + uVar10 * 2 + 6);
    uVar10 = (ulong)(local_70 << 2) & 0x3c;
    sVar5 = -0x200;
    if ((local_70 & 0x10) == 0) {
      sVar5 = 0x200;
    }
    *(short *)((long)param_3 + uVar9 * 2 + 6) = sVar11 + *(short *)((long)param_3 + uVar9 * 2 + 6);
    uVar9 = (ulong)(local_6c << 2) & 0x3c;
    sVar11 = -0x200;
    if ((local_6c & 0x10) == 0) {
      sVar11 = 0x200;
    }
    *(short *)((long)param_3 + uVar10 * 2 + 6) = sVar5 + *(short *)((long)param_3 + uVar10 * 2 + 6);
    *(short *)((long)param_3 + uVar9 * 2 + 6) = sVar11 + *(short *)((long)param_3 + uVar9 * 2 + 6);
    break;
  case 0x58:
    lVar12 = 0;
    do {
      uVar7 = (int)((short *)((long)param_1 + lVar12))[4] +
              *(short *)((long)param_1 + lVar12) * 0x800;
      uVar6 = uVar7 >> 0x10 & 8;
      uVar1 = uVar6 ^ 8;
      switch(uVar7 >> 0x14 & 3) {
      case 0:
        FUN_01239cd4((int)uVar7 >> 4,3,uVar6,&local_78);
        uVar10 = (ulong)(uVar6 | uVar7 & 7 | (uVar7 >> 3 & 1) << 4);
        break;
      case 1:
        FUN_01239cd4((int)uVar7 >> 4,3,uVar6,&local_78);
        uVar10 = (ulong)(uVar7 & 7 | (uVar7 >> 3 & 1) << 4 | uVar1);
        break;
      case 2:
        FUN_01239a44((int)uVar7 >> 7,3,uVar6,&local_78);
        uVar6 = uVar7 >> 3 & 7;
        local_68 = uVar1 | uVar6;
        uVar1 = uVar1 | uVar7 & 7;
        uVar10 = (ulong)uVar1;
        if ((uVar7 & 7) < uVar6) {
          if ((uVar7 >> 6 & 1) == 0) goto LAB_01239554;
          local_68 = local_68 | 0x10;
        }
        else if ((uVar7 >> 6 & 1) != 0) {
          local_68 = local_68 | 0x10;
LAB_01239554:
          uVar10 = (ulong)(uVar1 | 0x10);
        }
        break;
      case 3:
        uVar6 = (int)uVar7 >> 10;
        local_74 = uVar7 >> 0xd & 4;
        local_78 = local_74 | uVar6 >> 2 & 3;
        local_74 = local_74 | uVar6 & 3;
        if ((uVar6 & 3) < (uVar6 >> 2 & 3)) {
          if ((uVar7 >> 0xe & 1) == 0) goto LAB_01239568;
          local_78 = local_78 | 0x10;
        }
        else if ((uVar7 >> 0xe & 1) != 0) {
          local_78 = local_78 | 0x10;
LAB_01239568:
          local_74 = local_74 | 0x10;
        }
        local_70 = uVar7 >> 0xf & 0x10 | uVar7 >> 0x10 & 7;
        local_6c = uVar7 >> 3 & 4 | 8 | uVar7 >> 2 & 3;
        local_68 = uVar7 >> 3 & 4 | 8 | uVar7 & 3;
        if ((uVar7 & 3) < (uVar7 >> 2 & 3)) {
          if ((uVar7 >> 4 & 1) == 0) goto LAB_012395b8;
          local_6c = local_6c | 0x10;
        }
        else if ((uVar7 >> 4 & 1) != 0) {
          local_6c = local_6c | 0x10;
LAB_012395b8:
          local_68 = local_68 | 0x10;
        }
        uVar6 = 8;
        if ((uVar7 & 0x200) != 0) {
          uVar6 = 0x18;
        }
        uVar10 = (ulong)(uVar6 | uVar7 >> 6 & 7);
      }
      local_64 = (undefined4)uVar10;
      sVar5 = -0x200;
      if ((local_78 & 0x10) == 0) {
        sVar5 = 0x200;
      }
      sVar11 = -0x200;
      if ((local_74 & 0x10) == 0) {
        sVar11 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + ((ulong)local_78 & 0xf) * 8) =
           sVar5 + *(short *)((long)param_3 + lVar12 + ((ulong)local_78 & 0xf) * 8);
      sVar5 = -0x200;
      if ((local_70 & 0x10) == 0) {
        sVar5 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + ((ulong)local_74 & 0xf) * 8) =
           sVar11 + *(short *)((long)param_3 + lVar12 + ((ulong)local_74 & 0xf) * 8);
      sVar11 = -0x200;
      if ((local_6c & 0x10) == 0) {
        sVar11 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + ((ulong)local_70 & 0xf) * 8) =
           sVar5 + *(short *)((long)param_3 + lVar12 + ((ulong)local_70 & 0xf) * 8);
      sVar5 = -0x200;
      if ((local_68 & 0x10) == 0) {
        sVar5 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + ((ulong)local_6c & 0xf) * 8) =
           sVar11 + *(short *)((long)param_3 + lVar12 + ((ulong)local_6c & 0xf) * 8);
      sVar11 = -0x200;
      if ((uVar10 & 0x10) == 0) {
        sVar11 = 0x200;
      }
      *(short *)((long)param_3 + lVar12 + ((ulong)local_68 & 0xf) * 8) =
           sVar5 + *(short *)((long)param_3 + lVar12 + ((ulong)local_68 & 0xf) * 8);
      *(short *)((long)param_3 + lVar12 + (uVar10 & 0xf) * 8) =
           sVar11 + *(short *)((long)param_3 + lVar12 + (uVar10 & 0xf) * 8);
      lVar12 = lVar12 + 2;
    } while (lVar12 != 8);
  }
  return;
}

