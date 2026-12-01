// rea decompile_all
// name: FUN_0109d3bc
// address: 0x109d3bc
// body: available
// range: 0x109d3bc-0x109d673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0109d3bc(uint *param_1,long *param_2)

{
  int iVar1;
  uint *puVar2;
  uint *__s;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  uint local_60 [2];
  uint *local_58;
  uint *local_50;
  uint local_48;
  
  local_58 = local_60;
  __s = local_60;
  uVar3 = *param_1;
  if (*(uint **)(param_1 + 2) == param_1) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    uVar10 = 0;
    uVar11 = (ulong)*(uint *)(param_2 + 1);
    uVar5 = 0;
    if (*(uint *)(param_2 + 1) != 0) goto LAB_0109d414;
LAB_0109d444:
    uVar10 = uVar5;
    uVar13 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if ((*(uint **)(param_1 + 2))[uVar11] != 0) goto LAB_0109d40c;
      uVar11 = uVar11 + 1;
    } while (uVar3 != uVar11);
    uVar11 = (ulong)uVar3;
LAB_0109d40c:
    uVar10 = (uint)uVar11;
    uVar11 = (ulong)*(uint *)(param_2 + 1);
    uVar5 = uVar10;
    if (*(uint *)(param_2 + 1) == 0) goto LAB_0109d444;
LAB_0109d414:
    uVar13 = 0;
    do {
      if (*(int *)(*param_2 + uVar13 * 4) != 0) goto LAB_0109d448;
      uVar13 = uVar13 + 1;
    } while (uVar11 != uVar13);
    uVar13 = uVar11;
  }
LAB_0109d448:
  iVar12 = (int)uVar13;
  iVar1 = (uVar3 + (int)uVar11) - (uVar10 + iVar12);
  uVar3 = iVar1 * 0x20 | 0x1f;
  uVar5 = iVar1 * 0x20 + 0x3e;
  if (-1 < (int)uVar3) {
    uVar5 = uVar3;
  }
                    /* try { // try from 0109d478 to 0109d47f has its CatchHandler @ 0109d688 */
  FUN_0109eb90(local_60,(int)uVar5 >> 5);
  puVar2 = local_58;
  uVar3 = local_60[0];
  if (local_58 == local_60) {
    uVar3 = 1;
  }
  if (uVar3 != 0) {
    memset(local_58,0,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
  }
  puVar2[(int)(uVar3 - 1)] = 0;
  puVar2 = *(uint **)(param_1 + 2);
  uVar3 = *param_1;
  if (puVar2 == param_1) {
    uVar3 = 1;
  }
  uVar5 = local_60[0];
  if (local_58 == local_60) {
    uVar5 = 1;
  }
  if (uVar3 != uVar10) {
    lVar4 = (long)(int)uVar3;
    uVar3 = uVar5;
    do {
      uVar5 = uVar5 - 1;
      iVar1 = (int)param_2[1];
      lVar4 = lVar4 + -1;
      if (iVar1 == iVar12) {
        uVar11 = 0;
        uVar6 = uVar3 - 1;
      }
      else {
        uVar11 = 0;
        puVar8 = (uint *)(*param_2 + (long)iVar1 * 4);
        iVar9 = 1;
        puVar7 = local_58 + (int)uVar5;
        do {
          puVar8 = puVar8 + -1;
          iVar9 = iVar9 + 1;
          uVar13 = uVar11 + *puVar7 + (ulong)*puVar8 * (ulong)puVar2[lVar4];
          uVar11 = uVar13 >> 0x20;
          *puVar7 = (uint)uVar13;
          puVar7 = puVar7 + -1;
        } while ((iVar12 - iVar1) + iVar9 != 1);
        uVar6 = uVar3 - iVar9;
      }
      local_58[(int)uVar6] = (uint)uVar11;
      uVar3 = uVar3 - 1;
    } while (uVar10 != (uint)lVar4);
    uVar5 = local_60[0];
    if (local_58 == local_60) {
      uVar5 = 1;
    }
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  uVar10 = *param_1;
  uVar3 = uVar10;
  if (puVar2 == param_1) {
    uVar3 = 1;
  }
  if ((int)uVar5 < (int)uVar3) {
                    /* try { // try from 0109d59c to 0109d5ab has its CatchHandler @ 0109d674 */
    local_50 = local_58;
    local_48 = uVar5;
    FUN_0109becc(param_1,&local_50,0);
LAB_0109d614:
    uVar3 = local_60[0];
    if (local_58 == local_60) {
      uVar3 = 1;
    }
    uVar11 = (ulong)uVar3;
    __s = local_58;
    if (uVar3 == 0) goto LAB_0109d634;
  }
  else {
    if (puVar2 != param_1) {
      if (local_58 == local_60) {
        *param_1 = local_60[0];
        *(uint **)(param_1 + 2) = param_1;
        local_60[0] = uVar10;
        local_58 = puVar2;
      }
      else {
        *param_1 = local_60[0];
        *(uint **)(param_1 + 2) = local_58;
        local_60[0] = uVar10;
        local_58 = puVar2;
      }
      goto LAB_0109d614;
    }
    *param_1 = local_60[0];
    if (local_58 == local_60) {
      uVar11 = 1;
      local_60[0] = uVar10;
    }
    else {
      *(uint **)(param_1 + 2) = local_58;
      uVar11 = 1;
      __s = local_60;
      local_60[0] = uVar10;
      local_58 = local_60;
    }
  }
  memset(__s,0,-(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2);
LAB_0109d634:
  if ((local_58 != local_60) && (local_58 != (uint *)0x0)) {
    operator_delete__(local_58);
  }
  return param_1;
}

