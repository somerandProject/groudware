// rea decompile_all
// name: FUN_008e2f20
// address: 0x8e2f20
// body: available
// range: 0x8e2f20-0x8e3097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008e2f20(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *local_70;
  undefined8 local_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_70 = (long *)0x0;
  local_68 = 0;
  local_48 = *(undefined4 *)(param_2 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_2;
  }
  *param_1 = 0;
  param_1[1] = 0;
  uStack_58 = uRam000000000140f710;
  local_60 = PreferenceKeys::
             KeyValueConvertor<ali::array<cz::acrobits::libsoftphone::data::AudioRoute,0>,void>::
             fromString(ali::string_const&)::comma;
                    /* try { // try from 008e2f74 to 008e2f8b has its CatchHandler @ 008e3098 */
  FUN_0121bea4(&local_70,&local_50,&local_60,0x7fffffff,1);
  if ((int)local_68 != 0) {
    plVar1 = local_70 + (long)(int)local_68 * 2;
    plVar5 = local_70;
    do {
      local_48 = (undefined4)plVar5[1];
      local_50 = &DAT_002bc31a;
      if ((undefined4 *)*plVar5 != (undefined4 *)0x0) {
        local_50 = (undefined4 *)*plVar5;
      }
                    /* try { // try from 008e2fec to 008e2ff7 has its CatchHandler @ 008e30a0 */
      FUN_00681d60(&local_60,&local_50);
      iVar3 = (int)param_1[1];
      if (iVar3 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 008e3008 to 008e3017 has its CatchHandler @ 008e309c */
        FUN_00707714(param_1,(long)iVar3,0,&local_60);
      }
      else {
        puVar2 = (undefined8 *)(*param_1 + (long)iVar3 * 0x10);
        *puVar2 = &PTR_LAB_013ad4d0;
        *(undefined4 *)(puVar2 + 1) = (undefined4)uStack_58;
        *(int *)(param_1 + 1) = iVar3 + 1;
      }
      plVar5 = plVar5 + 2;
    } while (plVar5 != plVar1);
    if ((int)local_68 != 0) {
      iVar3 = (int)local_68 + -1;
      local_68 = CONCAT44(local_68._4_4_,iVar3);
      FUN_0121c4d4(local_70 + (long)iVar3 * 2);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar4 = (long)(int)local_68;
        local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
        local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4(local_70 + (lVar4 + -1) * 2);
      }
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (long *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

