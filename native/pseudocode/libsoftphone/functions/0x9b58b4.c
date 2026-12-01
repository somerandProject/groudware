// rea decompile_all
// name: FUN_009b58b4
// address: 0x9b58b4
// body: available
// range: 0x9b58b4-0x9b5a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b58b4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  void *local_78;
  undefined8 local_70;
  undefined4 local_68 [2];
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  *param_1 = 0;
  param_1[1] = 0;
  local_68[0] = 1;
  uStack_58 = 0;
                    /* try { // try from 009b58f4 to 009b58ff has its CatchHandler @ 009b5a94 */
  FUN_0121cbc8(&local_60,param_2 + 2,0,0x7fffffff);
                    /* try { // try from 009b5900 to 009b5913 has its CatchHandler @ 009b5a80 */
  FUN_008bee48(param_1,&PTR_s_checksum_013cef28,local_68);
                    /* try { // try from 009b5914 to 009b591f has its CatchHandler @ 009b5a7c */
  FUN_01096c14(local_68);
  local_78 = (void *)0x0;
  local_70 = 0;
  if (*(int *)(param_2 + 1) != 0) {
    puVar5 = (undefined8 *)*param_2;
    puVar1 = puVar5 + (long)*(int *)(param_2 + 1) * 2;
    do {
      local_68[0] = 3;
      local_60 = (undefined1 *)0x0;
      uStack_58 = 0;
      local_50 = *puVar5;
      local_48 = *(undefined4 *)(puVar5 + 1);
                    /* try { // try from 009b5958 to 009b5963 has its CatchHandler @ 009b5ab8 */
      FUN_00676408(&local_60,&local_50);
      if ((int)local_70 == local_70._4_4_) {
                    /* try { // try from 009b5974 to 009b599f has its CatchHandler @ 009b5aa4 */
        FUN_008beac4(&local_78,(long)(int)local_70,0,local_68);
      }
      else {
        puVar3 = (undefined4 *)((long)local_78 + (long)(int)local_70 * 0x18);
        *puVar3 = 0;
        FUN_0073ae24(puVar3,local_68);
        local_70 = CONCAT44(local_70._4_4_,(int)local_70 + 1);
      }
                    /* try { // try from 009b59ac to 009b59b3 has its CatchHandler @ 009b5aa0 */
      FUN_01096c14(local_68);
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar1);
  }
  local_68[0] = 0;
                    /* try { // try from 009b59c4 to 009b59cf has its CatchHandler @ 009b5a78 */
  FUN_008c9264(local_68,&local_78);
                    /* try { // try from 009b59d0 to 009b59e3 has its CatchHandler @ 009b5a64 */
  FUN_008bee48(param_1,&PTR_s_contacts_013cef98,local_68);
                    /* try { // try from 009b59e4 to 009b59eb has its CatchHandler @ 009b5a60 */
  FUN_01096c14(local_68);
  if ((int)local_70 != 0) {
    iVar4 = (int)local_70;
    while( true ) {
      iVar4 = iVar4 + -1;
      iVar2 = (int)local_70 + -1;
      local_70 = CONCAT44(local_70._4_4_,iVar2);
                    /* try { // try from 009b5a0c to 009b5a0f has its CatchHandler @ 009b5a9c */
      FUN_01096c14((void *)((long)local_78 + (long)iVar2 * 0x18));
      if (iVar4 == 0) break;
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ * 0x18);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  return;
}

