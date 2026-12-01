// rea decompile_all
// name: FUN_012063f8
// address: 0x12063f8
// body: available
// range: 0x12063f8-0x12065a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012063f8(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_48 = 5;
    local_50 = " KDR=";
    uVar2 = FUN_0121d03c(param_2,&local_50);
    local_58 = *(undefined4 *)(param_1 + 0x38);
    local_60 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      local_60 = *(undefined4 **)(param_1 + 0x30);
    }
    FUN_0121d03c(uVar2,&local_60);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    local_68 = 5;
    local_70 = " WSH=";
    uVar2 = FUN_0121d03c(param_2,&local_70);
    local_78 = *(undefined4 *)(param_1 + 0x48);
    local_80 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
      local_80 = *(undefined4 **)(param_1 + 0x40);
    }
    FUN_0121d03c(uVar2,&local_80);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    local_88 = 0xb;
    local_90 = " FEC_ORDER=";
    uVar2 = FUN_0121d03c(param_2,&local_90);
    local_98 = *(undefined4 *)(param_1 + 0x58);
    local_a0 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) {
      local_a0 = *(undefined4 **)(param_1 + 0x50);
    }
    FUN_0121d03c(uVar2,&local_a0);
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    local_a8 = 9;
    local_b0 = " FEC_KEY=";
    uVar2 = FUN_0121d03c(param_2,&local_b0);
    FUN_012065a4(uVar2,param_1 + 0x60);
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      uVar2 = FUN_0121d138(param_2,0x20,1);
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x70) + lVar4);
      puVar3 = (undefined4 *)*puVar1;
      local_b8 = *(undefined4 *)(puVar1 + 1);
      local_c0 = &DAT_002bc31a;
      if (puVar3 != (undefined4 *)0x0) {
        local_c0 = puVar3;
      }
      FUN_0121d03c(uVar2,&local_c0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 != *(uint *)(param_1 + 0x78));
  }
  return param_2;
}

