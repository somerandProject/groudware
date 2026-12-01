// rea decompile_all
// name: FUN_00d3e7bc
// address: 0xd3e7bc
// body: available
// range: 0xd3e7bc-0xd3ea07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d3e7bc(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  int local_68;
  undefined1 local_64 [4];
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  
  stack0xffffffffffffffac = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
                    /* try { // try from 00d3e800 to 00d3e807 has its CatchHandler @ 00d3ea64 */
  FUN_0104f968(local_60,*(undefined4 *)(param_3 + 0x10));
  local_68 = local_60[0] + -1;
                    /* try { // try from 00d3e81c to 00d3e823 has its CatchHandler @ 00d3ea60 */
  local_70 = (undefined1 *)((ulong)local_60 | 4);
  lVar3 = FUN_00d4a984(param_2 + 0x2b8,&local_70);
                    /* try { // try from 00d3e82c to 00d3e837 has its CatchHandler @ 00d3ea5c */
  FUN_0121cbc8(lVar3,param_1 + 0x30,0,0x7fffffff);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
                    /* try { // try from 00d3e850 to 00d3e85b has its CatchHandler @ 00d3ea48 */
  FUN_01226458(param_1 + 0x508,&local_70);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
                    /* try { // try from 00d3e874 to 00d3e87f has its CatchHandler @ 00d3ea38 */
  FUN_01226458(param_3 + 0x14,&local_80);
                    /* try { // try from 00d3e884 to 00d3e88f has its CatchHandler @ 00d3ea34 */
  FUN_008e6168(lVar3 + 0x10,&local_70,&local_80);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_70);
  local_78 = 0;
  local_74[0] = 0;
  local_88 = 0xb;
  local_90 = "mslabel:%{}";
  local_80 = local_74;
                    /* try { // try from 00d3e8c8 to 00d3e8d3 has its CatchHandler @ 00d3ea28 */
  FUN_01226458(param_1 + 0x508,&local_80);
                    /* try { // try from 00d3e8d4 to 00d3e8e3 has its CatchHandler @ 00d3ea24 */
  FUN_00652d10(&local_70,&local_90,&local_80);
  iVar2 = *(int *)(lVar3 + 0x28);
  if (iVar2 == *(int *)(lVar3 + 0x2c)) {
                    /* try { // try from 00d3e8f8 to 00d3e907 has its CatchHandler @ 00d3ea0c */
    FUN_006a80f4(lVar3 + 0x20,(long)iVar2,0,&local_70);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)(lVar3 + 0x20) + (long)iVar2 * 0x10);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    FUN_0121c688(puVar1,&local_70);
    *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  local_78 = 0;
  local_74[0] = 0;
  local_98 = 9;
  local_a0 = "label:%{}";
  local_80 = local_74;
                    /* try { // try from 00d3e970 to 00d3e97b has its CatchHandler @ 00d3ea20 */
  FUN_01226458(param_3 + 0x14,&local_80);
                    /* try { // try from 00d3e97c to 00d3e98b has its CatchHandler @ 00d3ea1c */
  FUN_00652d10(&local_70,&local_a0,&local_80);
  iVar2 = *(int *)(lVar3 + 0x28);
  if (iVar2 == *(int *)(lVar3 + 0x2c)) {
                    /* try { // try from 00d3e99c to 00d3e9ab has its CatchHandler @ 00d3ea08 */
    FUN_006a80f4(lVar3 + 0x20,(long)iVar2,0,&local_70);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)(lVar3 + 0x20) + (long)iVar2 * 0x10);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    FUN_0121c688(puVar1,&local_70);
    *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  return param_2;
}

