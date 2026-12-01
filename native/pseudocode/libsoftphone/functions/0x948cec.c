// rea decompile_all
// name: FUN_00948cec
// address: 0x948cec
// body: available
// range: 0x948cec-0x948ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00948cec(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  long local_70 [6];
  char *local_40;
  undefined8 local_38;
  
  if (**(char **)(param_1 + 0x60) != '\0') {
    local_40 = (char *)((long)&local_38 + 4);
    local_38 = 0;
                    /* try { // try from 00948d24 to 00948d4f has its CatchHandler @ 00948e00 */
    uVar1 = FUN_0108f990(0);
    FUN_01092b54(local_70,
                 "/builds/master/acrobits/libsoftphone/shared/Chime/ChimeConferencingServices.h",
                 0x28c0000004d,&local_40,0,uVar1);
    FUN_0121c4d4(&local_40);
    if (local_70[0] != 0) {
      uStack_98 = param_2[1];
      local_a0 = *param_2;
      local_80 = "ChimeConferencingServices %{}: %{}";
      local_78 = 0x22;
      local_40 = "chime_conferencing";
      local_38 = CONCAT44(local_38._4_4_,0x12);
                    /* try { // try from 00948d90 to 00948da3 has its CatchHandler @ 00948dec */
      FUN_00948f44(auStack_90,&local_a0,param_3,param_4);
                    /* try { // try from 00948da4 to 00948db7 has its CatchHandler @ 00948ddc */
      FUN_00948e14(local_70,&local_80,&local_40,auStack_90);
      FUN_0121c4d4(auStack_90);
    }
    FUN_0109275c(local_70);
  }
  return;
}

