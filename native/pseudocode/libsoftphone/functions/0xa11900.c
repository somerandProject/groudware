// rea decompile_all
// name: FUN_00a11900
// address: 0xa11900
// body: available
// range: 0xa11900-0xa11aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a11900(long param_1,ulong param_2)

{
  double dVar1;
  double dVar2;
  undefined *local_c0;
  undefined4 local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  long local_90 [6];
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined8 uStack_48;
  int local_38 [2];
  
  dVar2 = *(double *)(param_1 + 0x6e8);
  if (0.0 < dVar2) {
    local_50 = (undefined *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00a11938 to 00a1195f has its CatchHandler @ 00a11ad4 */
    FUN_01092bb8(local_90,
                 "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgent.cpp",
                 0x4270000004c,&local_50,2,&PTR_PTR_0141b4c0);
    FUN_0121c4d4(&local_50);
    if (local_90[0] != 0) {
                    /* try { // try from 00a11970 to 00a11973 has its CatchHandler @ 00a11ac0 */
      dVar1 = (double)FUN_012374b4();
      local_60 = &DAT_0029b1fb;
      local_58 = 3;
      uStack_48 = uRam000000000141b258;
      local_50 = PTR_s_timing_0141b250;
      local_38[0] = (int)((dVar1 - dVar2) * 1000.0);
                    /* try { // try from 00a119b4 to 00a119cb has its CatchHandler @ 00a11abc */
      FUN_008bcf9c(local_90,&local_50,&local_60,&PTR_s_regDuration_0141b360);
      local_c0 = &DAT_002b9a9a;
      uStack_98 = uRam000000000141b268;
      local_a0 = PTR_DAT_0141b260;
      local_b8 = 4;
                    /* try { // try from 00a119f0 to 00a119ff has its CatchHandler @ 00a11ab8 */
      FUN_00652f40(&local_b0,&local_c0,local_38);
      local_60 = &DAT_0029b1fb;
      uStack_48 = uStack_98;
      local_50 = local_a0;
      local_58 = 3;
                    /* try { // try from 00a11a14 to 00a11a27 has its CatchHandler @ 00a11aa8 */
      FUN_008ad3f0(local_90,&local_50,&local_60,&local_b0);
      FUN_0121c4d4(&local_b0);
      local_b0 = &DAT_002aa829;
      if ((param_2 & 1) == 0) {
        local_b0 = &DAT_002930b0;
      }
      local_a8 = 1;
      local_60 = &DAT_0029b1fb;
      uStack_48 = _DAT_0141b3d8;
      local_50 = PTR_s_success_0141b3d0;
      local_58 = 3;
                    /* try { // try from 00a11a6c to 00a11a7f has its CatchHandler @ 00a11aa4 */
      FUN_008e22fc(local_90,&local_50,&local_60,&local_b0);
    }
    FUN_0109275c(local_90);
    *(undefined8 *)(param_1 + 0x6e8) = 0;
  }
  return;
}

