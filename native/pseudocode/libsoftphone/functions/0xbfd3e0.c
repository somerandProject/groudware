// rea decompile_all
// name: FUN_00bfd3e0
// address: 0xbfd3e0
// body: available
// range: 0xbfd3e0-0xbfd573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfd3e0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined4 *puVar3;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  undefined *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_0122c3b8(auStack_70);
  local_78 = *(undefined4 *)(param_3 + 1);
  local_80 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_80 = (undefined4 *)*param_3;
  }
                    /* try { // try from 00bfd424 to 00bfd433 has its CatchHandler @ 00bfd5ac */
  uVar1 = FUN_01229028(auStack_70,&local_80,0);
  if ((uVar1 & 1) == 0) {
    local_40 = &DAT_002bc31a;
    local_38 = 0;
                    /* try { // try from 00bfd54c to 00bfd557 has its CatchHandler @ 00bfd574 */
    FUN_0121c414(param_1,&local_40);
  }
  else {
    local_90 = 0;
    uStack_88 = 0;
    local_98 = 4;
    local_a0 = &DAT_002ae64e;
    local_38 = 1;
    local_40 = (undefined4 *)&DAT_00277e3a;
                    /* try { // try from 00bfd464 to 00bfd46f has its CatchHandler @ 00bfd598 */
    FUN_0121c414(auStack_b0,&local_40);
                    /* try { // try from 00bfd470 to 00bfd47f has its CatchHandler @ 00bfd588 */
    FUN_00a77e4c(&local_90,&local_a0,auStack_b0);
    FUN_0121c4d4(auStack_b0);
                    /* try { // try from 00bfd488 to 00bfd497 has its CatchHandler @ 00bfd584 */
    FUN_0122a118(auStack_70,&local_90);
    local_c0 = "D:response";
    local_b8 = 10;
                    /* try { // try from 00bfd4b0 to 00bfd4b7 has its CatchHandler @ 00bfd580 */
    lVar2 = FUN_0081a9b4(auStack_60,&local_c0);
    local_c8 = 10;
    local_d0 = "D:propstat";
                    /* try { // try from 00bfd4cc to 00bfd4d3 has its CatchHandler @ 00bfd57c */
    lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_d0);
    local_e0 = "D:prop";
    local_d8 = 6;
                    /* try { // try from 00bfd4ec to 00bfd4f3 has its CatchHandler @ 00bfd578 */
    lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_e0);
    local_f0 = "D:sync-token";
    local_e8 = 0xc;
                    /* try { // try from 00bfd50c to 00bfd537 has its CatchHandler @ 00bfd59c */
    lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_f0);
    puVar3 = *(undefined4 **)(lVar2 + 8);
    local_40 = &DAT_002bc31a;
    if (puVar3 != (undefined4 *)0x0) {
      local_40 = puVar3;
    }
    local_38 = puVar3[-1];
    FUN_0121c414(param_1,&local_40);
    FUN_008bf8bc(&local_90);
  }
  FUN_0122c6f4(auStack_70);
  return;
}

