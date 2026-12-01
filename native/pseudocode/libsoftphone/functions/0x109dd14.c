// rea decompile_all
// name: FUN_0109dd14
// address: 0x109dd14
// body: available
// range: 0x109dd14-0x109df03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0109dd14(uint *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint *local_d0;
  uint local_c8;
  uint *local_c0;
  uint local_b8;
  uint *local_b0;
  uint local_a8;
  long local_a0;
  long lStack_98;
  uint *local_90;
  uint local_88;
  uint local_80 [2];
  uint *local_78;
  long local_70;
  long lStack_68;
  uint *local_60;
  uint local_58;
  uint *local_50;
  uint local_48;
  
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (*(int *)(*param_2 + uVar5 * 4) != 0) goto LAB_0109dd64;
      uVar5 = uVar5 + 1;
    } while (uVar2 != uVar5);
    uVar5 = (ulong)uVar2;
  }
LAB_0109dd64:
  local_60 = *(uint **)(param_1 + 2);
  iVar3 = uVar2 - (int)uVar5;
  local_58 = *param_1;
  lStack_68 = param_2[1];
  local_70 = *param_2;
  if (local_60 == param_1) {
    local_58 = 1;
  }
  uVar5 = FUN_0109d750(&local_60,&local_70,iVar3);
  if ((uVar5 & 1) == 0) {
    uVar2 = *param_1;
    if (*(uint **)(param_1 + 2) == param_1) {
      uVar2 = 1;
    }
    if (uVar2 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      do {
        if ((*(uint **)(param_1 + 2))[uVar5] != 0) goto LAB_0109ddd4;
        uVar5 = uVar5 + 1;
      } while (uVar2 != uVar5);
      uVar5 = (ulong)uVar2;
    }
LAB_0109ddd4:
    iVar4 = uVar2 - (int)uVar5;
    local_78 = local_80;
    iVar1 = (iVar4 - iVar3) + 1;
                    /* try { // try from 0109dde8 to 0109de1f has its CatchHandler @ 0109df04 */
    FUN_0109eb90(local_80,iVar1);
    local_50 = *(uint **)(param_1 + 2);
    local_48 = *param_1;
    if (local_50 == param_1) {
      local_48 = 1;
    }
    FUN_0109becc(param_1,&local_50,iVar4 * 0x20 + 0x20);
    local_90 = *(uint **)(param_1 + 2);
    local_88 = *param_1;
    lStack_98 = param_2[1];
    local_a0 = *param_2;
    if (local_90 == param_1) {
      local_88 = 1;
    }
    local_a8 = local_80[0];
    if (local_78 == local_80) {
      local_a8 = 1;
    }
    local_b0 = local_78;
    FUN_0109da1c(&local_90,&local_a0,&local_b0,iVar4,iVar3,iVar1);
    local_c0 = *(uint **)(param_1 + 2);
    local_b8 = *param_1;
    if (local_c0 == param_1) {
      local_b8 = 1;
    }
    local_d0 = local_78;
    local_c8 = local_80[0];
    if (local_78 == local_80) {
      local_c8 = 1;
    }
    FUN_0109c140(&local_c0,&local_d0);
    if (local_78 == local_80) {
      local_80[0] = 1;
    }
    if (local_80[0] != 0) {
      memset(local_78,0,-(ulong)(local_80[0] >> 0x1f) & 0xfffffffc00000000 | (ulong)local_80[0] << 2
            );
    }
    if ((local_78 != local_80) && (local_78 != (uint *)0x0)) {
      operator_delete__(local_78);
    }
  }
  return param_1;
}

