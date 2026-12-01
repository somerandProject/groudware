// rea decompile_all
// name: FUN_00ac429c
// address: 0xac429c
// body: available
// range: 0xac429c-0xac4413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac429c(undefined8 param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  int local_44;
  
  local_68 = 0x1e;
  local_70 = "\n------- PUSHED CALLS -------\n";
  FUN_0121c414(param_1,&local_70);
  local_44 = 0;
  if (0 < (int)param_2[1]) {
    do {
      local_90 = "%{d}:%{} : %{}, media=%{}\n";
      local_88 = 0x1a;
      lVar2 = *param_2 + (long)local_44 * 0x50;
      uVar1 = *(uint *)(lVar2 + 0x10);
      if (uVar1 < 5) {
        lVar3 = (long)(int)uVar1 * 4;
        local_98 = *(undefined4 *)(&DAT_002d2aa4 + lVar3);
        local_a0 = &DAT_002d2a90 + *(int *)(&DAT_002d2a90 + lVar3);
      }
      else {
        local_98 = 7;
        local_a0 = "INVALID";
      }
                    /* try { // try from 00ac437c to 00ac438f has its CatchHandler @ 00ac4428 */
      FUN_00ac443c(&local_80,&local_90,&local_44,lVar2,&local_a0,
                   *param_2 + (long)local_44 * 0x50 + 0x20);
      local_70 = "";
      if (local_80 != (char *)0x0) {
        local_70 = local_80;
      }
      local_68 = local_78;
                    /* try { // try from 00ac43a8 to 00ac43b3 has its CatchHandler @ 00ac4418 */
      FUN_0121d03c(param_1,&local_70);
      FUN_0121c4d4(&local_80);
      local_44 = local_44 + 1;
    } while (local_44 < (int)param_2[1]);
  }
  local_a8 = 0xb;
  local_b0 = "----------\n";
                    /* try { // try from 00ac43e8 to 00ac43f3 has its CatchHandler @ 00ac4414 */
  FUN_0121d03c(param_1,&local_b0);
  return;
}

