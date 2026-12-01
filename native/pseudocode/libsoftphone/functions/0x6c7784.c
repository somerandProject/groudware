// rea decompile_all
// name: FUN_006c7784
// address: 0x6c7784
// body: available
// range: 0x6c7784-0x6c78d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c7784(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *local_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  FUN_006522f0(&local_50,&DAT_01431b38);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_48;
  param_1[8] = local_38;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_50 = &DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_40);
                    /* try { // try from 006c77f4 to 006c7807 has its CatchHandler @ 006c78e8 */
  FUN_012a0ee8(param_1,&PTR_PTR_013b15f0,0);
  *param_1 = &PTR_LAB_013b15b0;
  param_1[5] = &PTR_LAB_013b15d8;
                    /* try { // try from 006c781c to 006c7827 has its CatchHandler @ 006c78e4 */
  puVar3 = operator_new(0x48);
  uVar4 = *param_2;
  *param_2 = 0;
  uVar1 = *(undefined4 *)(param_2 + 2);
  uVar6 = param_2[1];
  *puVar3 = uVar4;
  uVar4 = param_2[3];
  *(undefined4 *)(puVar3 + 2) = uVar1;
  uVar5 = param_2[5];
  puVar3[1] = uVar6;
  puVar3[3] = uVar4;
  puVar3[5] = uVar5;
  uVar1 = *(undefined4 *)(param_2 + 6);
  param_2[3] = 0;
  uVar4 = param_2[4];
  param_2[1] = 0;
  *(undefined8 *)((long)puVar3 + 0x34) = 0;
  *(undefined1 *)((long)puVar3 + 0x43) = 1;
  cVar2 = *(char *)((long)param_2 + 0x43);
  *(undefined4 *)(puVar3 + 6) = uVar1;
  puVar3[4] = uVar4;
  param_2[4] = 0;
  *(undefined8 *)((long)puVar3 + 0x3b) = 0;
  if (cVar2 == '\0') {
    *(undefined8 *)((long)puVar3 + 0x3bU & 0xfffffffffffffff8) =
         *(undefined8 *)((long)param_2 + 0x3bU & 0xfffffffffffffff8);
    *(undefined1 *)((long)puVar3 + 0x43) = 0;
  }
                    /* try { // try from 006c78b0 to 006c78bf has its CatchHandler @ 006c78d4 */
  FUN_012a1420(param_1,puVar3,&LAB_006cd7fc);
  return;
}

