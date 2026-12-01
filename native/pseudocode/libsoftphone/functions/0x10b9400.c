// rea decompile_all
// name: FUN_010b9400
// address: 0x10b9400
// body: available
// range: 0x10b9400-0x10b94ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b9400(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined8 *local_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  uStack_2c = 0;
  local_50 = &PTR_LAB_013f36c8;
  local_28 = &local_50;
  uStack_30 = 0;
  local_40 = &LAB_010b9138;
  uStack_38 = 0;
                    /* try { // try from 010b9444 to 010b944b has its CatchHandler @ 010b9518 */
  local_48 = param_1;
  uVar1 = FUN_010ac66c(*param_1,*(undefined4 *)(param_1 + 5),&local_50);
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 010b9460 to 010b9467 has its CatchHandler @ 010b9514 */
    (*(code *)(*local_28)[3])(local_28,&local_50);
  }
  if ((uVar1 & 1) == 0) {
    uVar2 = FUN_0107e9fc(3);
    local_60 = "/builds/master/acrobits/ali/src/ali_net_connection2.cpp";
    local_50 = (undefined **)0x2b87ca;
    local_58 = 0xd200000037;
    local_48 = (undefined8 *)CONCAT44(local_48._4_4_,0x1c);
    FUN_0121c414(auStack_70,&local_50);
                    /* try { // try from 010b94d0 to 010b94e7 has its CatchHandler @ 010b9500 */
    FUN_010b8fbc(param_1,3,uVar2,&local_60,auStack_70);
    FUN_0121c4d4(auStack_70);
  }
  else if (*(int *)((long)param_1 + 0xc) != 1) {
    *(undefined4 *)((long)param_1 + 0xc) = 1;
    FUN_0109f05c(param_1 + 6);
  }
  return;
}

