// rea decompile_all
// name: FUN_00eff9fc
// address: 0xeff9fc
// body: available
// range: 0xeff9fc-0xf00067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeffc3c to 0xf00068 FUN_00f00068 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00eff9fc(long param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
                  uint param_5)

{
  short sVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  *(undefined4 *)(param_1 + 0x17d0) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0x1244) = *(undefined4 *)((long)param_2 + 0x34);
  iVar5 = *(int *)(param_2 + 1);
  *(int *)(param_1 + 0x11cc) = iVar5;
  *(undefined8 *)(param_1 + 0x11d4) = *(undefined8 *)((long)param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x11dc) = *(undefined4 *)((long)param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x17dc) = *(undefined4 *)(param_2 + 5);
  uVar11 = *param_2;
  *(undefined4 *)(param_1 + 0x11b8) = param_3;
  *(undefined4 *)(param_1 + 0x1690) = param_4;
  *(undefined8 *)(param_1 + 0x1688) = uVar11;
  if ((*(int *)(param_1 + 0x123c) != 0) && (*(int *)(param_1 + 0x1248) == 0)) {
    if (iVar5 == *(int *)(param_1 + 0x11d0)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x11e0) < 1) {
      return 0;
    }
    uVar6 = FUN_00f00068(param_1);
    return uVar6;
  }
  uVar4 = FUN_00f00320(param_1,param_2);
  if (param_5 != 0) {
    uVar4 = param_5;
  }
  iVar5 = FUN_00f00068(param_1,uVar4);
  uVar3 = *(uint *)(param_2 + 3);
  sVar1 = (short)uVar4;
  if (*(uint *)(param_1 + 0x1204) == uVar3) {
    uVar7 = *(uint *)(param_1 + 0x11e0);
    iVar15 = 0;
    if (uVar7 == uVar4) goto LAB_00effaac;
LAB_00effcdc:
    *(undefined4 *)(param_1 + 0x1c20) = 0;
    *(undefined8 *)(param_1 + 0x1c18) = 0;
    memset((void *)(param_1 + 0x94),0,0x1100);
    *(undefined8 *)(param_1 + 0x11a4) = 0;
    *(undefined8 *)(param_1 + 0x11ac) = 0;
    *(undefined8 *)(param_1 + 0x119c) = 0;
    *(undefined8 *)(param_1 + 0x1194) = 0;
    *(undefined4 *)(param_1 + 0x1238) = 1;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x167c) = 0;
    *(undefined4 *)(param_1 + 0x1684) = 0;
    *(undefined4 *)(param_1 + 0x1200) = 0;
    *(undefined4 *)(param_1 + 0x11c0) = 100;
    *(undefined1 *)(param_1 + 0x1c18) = 10;
    *(undefined4 *)(param_1 + 0x117c) = 100;
    *(undefined4 *)(param_1 + 0x118c) = 0x10000;
    *(undefined1 *)(param_1 + 0x11bd) = 0;
    iVar8 = *(int *)(param_1 + 0x11e4);
    *(uint *)(param_1 + 0x11e0) = uVar4;
    if (uVar4 == 8) {
      puVar12 = &DAT_013ea630;
      puVar2 = &DAT_002dfd52;
      if (iVar8 != 4) {
        puVar2 = &DAT_002dfd69;
      }
      *(undefined **)(param_1 + 0x1258) = puVar2;
      uVar9 = 10;
    }
    else {
      puVar12 = &DAT_002dfd30;
      if (iVar8 != 4) {
        puVar12 = &DAT_002dfd5d;
      }
      *(undefined **)(param_1 + 0x1258) = puVar12;
      uVar9 = 10;
      puVar12 = &DAT_013ea630;
      if (uVar4 != 0xc) {
        uVar9 = 0x10;
        puVar12 = &DAT_013ea678;
      }
    }
    *(undefined **)(param_1 + 0x1260) = puVar12;
    *(undefined4 *)(param_1 + 0x1220) = uVar9;
    *(uint *)(param_1 + 0x11f4) = -(uVar4 >> 0xf & 1) & 0xfffe0000 | (uVar4 & 0xffff) << 1;
    iVar10 = 0x18;
    if (iVar8 != 4) {
      iVar10 = 0xe;
    }
    *(uint *)(param_1 + 0x11ec) = uVar4 * 5;
    iVar13 = (int)sVar1;
    *(int *)(param_1 + 0x11e8) = (int)(short)iVar8 * (int)(short)(uVar4 * 5);
    *(int *)(param_1 + 0x11f0) = (iVar13 + sVar1 * 4) * 4;
    *(int *)(param_1 + 0x11c8) = (iVar13 + sVar1 * 8) * 2;
    *(int *)(param_1 + 0x11c4) = iVar10 * iVar13;
    if (uVar4 == 0x10) {
      *(undefined **)(param_1 + 0x1250) = &DAT_002df972;
      uVar7 = 0x10;
      iVar8 = *(int *)((long)param_2 + 0x24);
      goto joined_r0x00effab4;
    }
    if (uVar4 != 0xc) {
      *(undefined **)(param_1 + 0x1250) = &DAT_002df963;
      iVar8 = *(int *)((long)param_2 + 0x24);
      uVar7 = uVar4;
      goto joined_r0x00effab4;
    }
    *(undefined **)(param_1 + 0x1250) = &DAT_002df96c;
    uVar7 = 0xc;
    iVar8 = *(int *)((long)param_2 + 0x24);
    if (0 < iVar8) goto LAB_00effab8;
LAB_00effe48:
    *(undefined4 *)(param_1 + 0x122c) = 0xcccd;
    *(undefined8 *)(param_1 + 0x1224) = 0x600000000;
    uVar11 = 1;
  }
  else {
    if ((uVar3 < 0x3d) && ((1L << ((ulong)uVar3 & 0x3f) & 0x1000010000100400U) != 0)) {
      iVar15 = 0;
      if ((int)uVar3 < 0xb) goto LAB_00effb44;
LAB_00effc58:
      uVar7 = *(uint *)(param_1 + 0x11e0);
      *(undefined4 *)(param_1 + 0x11e4) = 4;
      *(uint *)(param_1 + 0x1680) = uVar3 / 0x14;
      *(int *)(param_1 + 0x11e8) = ((int)sVar1 + sVar1 * 4) * 4;
      *(int *)(param_1 + 0x11c4) = ((int)sVar1 + sVar1 * 2) * 8;
      if (uVar7 != 8) {
        puVar12 = &DAT_002dfd30;
LAB_00effcc8:
        *(undefined **)(param_1 + 0x1258) = puVar12;
        *(uint *)(param_1 + 0x1204) = uVar3;
        *(undefined4 *)(param_1 + 0x1200) = 0;
        if (uVar7 == uVar4) goto LAB_00effaac;
        goto LAB_00effcdc;
      }
      puVar12 = &DAT_002dfd52;
    }
    else {
      iVar15 = -0x67;
      if (10 < (int)uVar3) goto LAB_00effc58;
LAB_00effb44:
      uVar7 = *(uint *)(param_1 + 0x11e0);
      *(undefined4 *)(param_1 + 0x1680) = 1;
      uVar9 = 1;
      if (uVar3 == 10) {
        uVar9 = 2;
      }
      *(undefined4 *)(param_1 + 0x11e4) = uVar9;
      *(int *)(param_1 + 0x11e8) = (int)(short)uVar3 * (int)sVar1;
      *(int *)(param_1 + 0x11c4) = sVar1 * 0xe;
      if (uVar7 != 8) {
        puVar12 = &DAT_002dfd5d;
        goto LAB_00effcc8;
      }
      puVar12 = &DAT_002dfd69;
    }
    *(undefined **)(param_1 + 0x1258) = puVar12;
    uVar7 = 8;
    *(uint *)(param_1 + 0x1204) = uVar3;
    *(undefined4 *)(param_1 + 0x1200) = 0;
    if (uVar4 != 8) goto LAB_00effcdc;
LAB_00effaac:
    iVar8 = *(int *)((long)param_2 + 0x24);
joined_r0x00effab4:
    if (iVar8 < 1) goto LAB_00effe48;
LAB_00effab8:
    if (iVar8 == 1) {
      *(undefined4 *)(param_1 + 0x122c) = 0xc28f;
      *(undefined8 *)(param_1 + 0x1224) = 0x800000001;
      *(undefined4 *)(param_1 + 0x121c) = 0xe;
      *(uint *)(param_1 + 0x11f8) = uVar7 * 5;
      *(undefined8 *)(param_1 + 0x1214) = 1;
      uVar9 = 3;
LAB_00effb00:
      iVar14 = uVar7 * 5;
      iVar13 = 0;
      *(undefined4 *)(param_1 + 0x1234) = uVar9;
      iVar10 = 8;
      goto LAB_00effe90;
    }
    if (2 < iVar8) {
      if (iVar8 != 3) {
        if (iVar8 < 6) {
          *(undefined4 *)(param_1 + 0x122c) = 0xbd71;
          *(undefined8 *)(param_1 + 0x1224) = 0xa00000001;
          iVar14 = uVar7 * 5;
          *(undefined4 *)(param_1 + 0x121c) = 0x10;
          *(int *)(param_1 + 0x11f8) = iVar14;
          *(undefined8 *)(param_1 + 0x1214) = 0x100000002;
          iVar13 = uVar7 * 0x3d7;
          *(undefined4 *)(param_1 + 0x1234) = 6;
          iVar10 = 10;
        }
        else if (iVar8 < 8) {
          *(undefined4 *)(param_1 + 0x122c) = 0xb852;
          *(undefined8 *)(param_1 + 0x1224) = 0xc00000001;
          iVar14 = uVar7 * 5;
          *(undefined4 *)(param_1 + 0x121c) = 0x14;
          *(int *)(param_1 + 0x11f8) = iVar14;
          *(undefined8 *)(param_1 + 0x1214) = 0x100000003;
          iVar13 = uVar7 * 0x3d7;
          *(undefined4 *)(param_1 + 0x1234) = 8;
          iVar10 = 0xc;
        }
        else {
          *(undefined4 *)(param_1 + 0x122c) = 0xb333;
          *(undefined8 *)(param_1 + 0x1224) = 0x1000000002;
          iVar14 = uVar7 * 5;
          *(undefined4 *)(param_1 + 0x121c) = 0x18;
          *(int *)(param_1 + 0x11f8) = iVar14;
          *(undefined8 *)(param_1 + 0x1214) = 0x100000004;
          iVar13 = uVar7 * 0x3d7;
          iVar10 = 0x10;
          *(undefined4 *)(param_1 + 0x1234) = 0x10;
        }
        goto LAB_00effe90;
      }
      *(undefined4 *)(param_1 + 0x122c) = 0xc28f;
      *(undefined8 *)(param_1 + 0x1224) = 0x800000001;
      *(undefined4 *)(param_1 + 0x121c) = 0xe;
      *(uint *)(param_1 + 0x11f8) = uVar7 * 5;
      *(undefined8 *)(param_1 + 0x1214) = 2;
      uVar9 = 4;
      goto LAB_00effb00;
    }
    *(undefined4 *)(param_1 + 0x122c) = 0xcccd;
    *(undefined8 *)(param_1 + 0x1224) = 0x600000000;
    uVar11 = 2;
  }
  iVar13 = 0;
  iVar14 = uVar7 * 3;
  *(undefined4 *)(param_1 + 0x121c) = 0xc;
  *(int *)(param_1 + 0x11f8) = iVar14;
  *(undefined8 *)(param_1 + 0x1214) = uVar11;
  *(undefined4 *)(param_1 + 0x1234) = 2;
  iVar10 = 6;
LAB_00effe90:
  *(int *)(param_1 + 0x1240) = iVar13;
  *(uint *)(param_1 + 0x11fc) = uVar7 * 5 + iVar14 * 2;
  if (*(int *)(param_1 + 0x1220) <= iVar10) {
    iVar10 = *(int *)(param_1 + 0x1220);
  }
  *(int *)(param_1 + 0x1228) = iVar10;
  *(int *)(param_1 + 0x1210) = iVar8;
  iVar13 = *(int *)(param_2 + 4);
  iVar8 = *(int *)(param_1 + 0x17e0);
  *(int *)(param_1 + 0x1208) = iVar13;
  iVar10 = *(int *)((long)param_2 + 0x2c);
  *(int *)(param_1 + 0x17e0) = iVar10;
  if (iVar10 != 0) {
    iVar10 = 7;
    if ((iVar8 != 0) && (iVar10 = 7 - (int)((ulong)((long)iVar13 * 0x6666) >> 0x10), iVar10 < 3)) {
      iVar10 = 2;
    }
    *(int *)(param_1 + 0x17e4) = iVar10;
  }
  *(undefined4 *)(param_1 + 0x123c) = 1;
  return (ulong)(uint)(iVar15 + iVar5);
}

