// rea decompile_all
// name: FUN_009429e8
// address: 0x9429e8
// body: available
// range: 0x9429e8-0x942aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009429e8(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined1 *local_a0;
  undefined8 local_98;
  char *pcStack_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  long local_70 [6];
  long local_40;
  undefined8 local_38;
  
  if (**(char **)(param_1 + 0x60) != '\0') {
    local_40 = (long)&local_38 + 4;
    local_38 = 0;
                    /* try { // try from 00942a24 to 00942a4f has its CatchHandler @ 00942b20 */
    uVar1 = FUN_0108f990(0);
    FUN_01092b54(local_70,
                 "/builds/master/acrobits/libsoftphone/shared/Chime/ChimeConferencingServices.h",
                 0x28c0000004d,&local_40,0,uVar1);
    FUN_0121c4d4(&local_40);
    if (local_70[0] != 0) {
      local_78 = 0x22;
      local_80 = "ChimeConferencingServices %{}: %{}";
      local_98 = 0;
      pcStack_90 = "chime_conferencing";
      local_a0 = (undefined1 *)((long)&local_98 + 4);
      local_88 = 0x12;
      local_40 = *param_2;
      local_38 = CONCAT44(local_38._4_4_,(int)param_2[1]);
                    /* try { // try from 00942aa4 to 00942ac7 has its CatchHandler @ 00942b04 */
      FUN_009536ac(&local_a0,&local_40,param_3,param_4,param_5);
      FUN_0117dc58(&local_a0,&local_40);
                    /* try { // try from 00942ac8 to 00942adb has its CatchHandler @ 00942b00 */
      FUN_00948e14(local_70,&local_80,&pcStack_90,&local_a0);
      FUN_0121c4d4(&local_a0);
    }
    FUN_0109275c(local_70);
  }
  return;
}

