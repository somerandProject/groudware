// rea decompile_all
// name: FUN_00f2e83c
// address: 0xf2e83c
// body: available
// range: 0xf2e83c-0xf2e987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00f2e83c(long param_1,undefined8 param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,byte param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined8 *local_68;
  
  puVar2 = operator_new(0x20);
  lVar4 = *(long *)(param_1 + 0x48);
  lVar5 = *(long *)(param_1 + 0x50);
  *puVar2 = &PTR_FUN_013eb3e8;
                    /* try { // try from 00f2e89c to 00f2e8a3 has its CatchHandler @ 00f2e988 */
  uVar3 = FUN_00f797f4(param_2);
  puVar2[1] = uVar3;
  *(byte *)(puVar2 + 2) = param_3 & 1;
  *(byte *)(puVar2 + 3) = param_4 & 1;
  *(byte *)((long)puVar2 + 0x19) = param_5 & 1;
  *(byte *)((long)puVar2 + 0x1a) = param_6 & 1;
  *(byte *)((long)puVar2 + 0x1b) = param_7 & 1;
  *(byte *)((long)puVar2 + 0x1c) = param_8 & 1;
  *(int *)((long)puVar2 + 0x14) = (int)((ulong)(lVar5 - lVar4) >> 3);
  puVar1 = *(undefined8 **)(param_1 + 0x50);
  local_80 = puVar2;
  if (puVar1 == *(undefined8 **)(param_1 + 0x58)) {
    FUN_00f2eebc((long *)(param_1 + 0x48),&local_80);
  }
  else {
    *puVar1 = puVar2;
    *(undefined8 **)(param_1 + 0x50) = puVar1 + 1;
  }
  puVar1 = local_80;
  local_78 = local_80[1];
  if ((*(char *)(param_1 + 0x38) != '\0') || (*(char *)(param_1 + 0x39) != '\0')) {
    FUN_00f2efb4(param_1 + 8,local_78,0,0);
  }
  local_68 = &local_78;
  lVar4 = FUN_00f2f0c8(param_1 + 0x10,&local_78,&DAT_002e32c5,&local_68,auStack_70);
  *(undefined8 **)(lVar4 + 0x28) = puVar1;
  return local_80;
}

