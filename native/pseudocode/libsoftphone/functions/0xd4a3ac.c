// rea decompile_all
// name: FUN_00d4a3ac
// address: 0xd4a3ac
// body: available
// range: 0xd4a3ac-0xd4a64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4a3ac(long *param_1,long param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  short *psVar5;
  char *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  
  psVar5 = (short *)(param_3 + 0x14);
  lVar2 = *param_1;
  if ((((*psVar5 == 0) && (*(short *)(param_3 + 0x16) == 0)) && (*(short *)(param_3 + 0x18) == 0))
     && (((*(short *)(param_3 + 0x1a) == 0 && (*(short *)(param_3 + 0x1c) == 0)) &&
         ((*(short *)(param_3 + 0x1e) == 0 &&
          ((*(short *)(param_3 + 0x20) == 0 && (*(short *)(param_3 + 0x22) == 0)))))))) {
    piVar3 = (int *)(lVar2 + 0x280);
    if (*(uint *)(param_3 + 0x10) >> 3 != 0x18000000) {
      piVar3 = (int *)(lVar2 + 0x268);
    }
  }
  else {
    piVar3 = (int *)(lVar2 + 0x274);
  }
  lVar4 = param_1[1];
  if (lVar4 != 0) {
    if (((((*(short *)(lVar4 + 300) == 0) && (*(short *)(lVar4 + 0x12e) == 0)) &&
         (*(short *)(lVar4 + 0x130) == 0)) &&
        ((*(short *)(lVar4 + 0x132) == 0 && (*(short *)(lVar4 + 0x134) == 0)))) &&
       ((*(short *)(lVar4 + 0x136) == 0 && (*(short *)(lVar4 + 0x138) == 0)))) {
      piVar1 = piVar3 + 2;
      piVar3 = piVar3 + 1;
      if (*(short *)(lVar4 + 0x13a) != 0) {
        piVar3 = piVar1;
      }
    }
    else {
      piVar3 = piVar3 + 2;
    }
  }
  if (*piVar3 == 1) {
    *(undefined8 *)(param_3 + 0x1c) = 0;
    psVar5[0] = 0;
    psVar5[1] = 0;
    psVar5[2] = 0;
    psVar5[3] = 0;
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(lVar2 + 0x28c);
  }
  local_38 = 2;
  local_40 = &DAT_002a7e70;
  FUN_0121cc9c(param_2,&local_40);
  if (((*psVar5 == 0) && (*(short *)(param_3 + 0x16) == 0)) &&
     ((*(short *)(param_3 + 0x18) == 0 &&
      (((*(short *)(param_3 + 0x1a) == 0 && (*(short *)(param_3 + 0x1c) == 0)) &&
       (*(short *)(param_3 + 0x1e) == 0)))))) {
    local_40 = &DAT_002829fe;
    if ((*(short *)(param_3 + 0x20) == 0) &&
       (local_40 = &DAT_00276b44, *(short *)(param_3 + 0x22) != 0)) {
      local_40 = &DAT_002829fe;
    }
  }
  else {
    local_40 = &DAT_002829fe;
  }
  local_38 = 3;
  FUN_0121cc9c(param_2 + 0x10,&local_40);
  local_48 = 7;
  local_50 = "0.0.0.0";
  FUN_010bb8ec(&local_40,param_3,&local_50);
  FUN_0121cd54(param_2 + 0x20,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
  return;
}

