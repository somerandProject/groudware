// rea decompile_all
// name: FUN_00c30d68
// address: 0xc30d68
// body: available
// range: 0xc30d68-0xc30ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c30d68(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined1 *puStack_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  local_c0 = local_b4;
  local_b0 = (undefined1 *)((long)&local_a8 + 4);
  local_b8 = 0;
  local_b4[0] = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 2;
  local_90 = 0;
  local_50 = param_2;
  uStack_48 = param_3;
                    /* try { // try from 00c30db4 to 00c30dbb has its CatchHandler @ 00c30ef4 */
  local_88 = FUN_0108f990(0);
  puStack_80 = local_74;
  local_60 = local_54;
  local_78 = 0;
  local_74[0] = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_58 = 0;
  local_54[0] = 0;
                    /* try { // try from 00c30de0 to 00c30deb has its CatchHandler @ 00c30ef0 */
  FUN_0109b8dc(&local_40,&local_50);
  FUN_0121cd54(&local_c0,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
                    /* try { // try from 00c30e08 to 00c30e0b has its CatchHandler @ 00c30eec */
  local_a0 = FUN_01237360();
                    /* try { // try from 00c30e10 to 00c30e17 has its CatchHandler @ 00c30ee8 */
  local_88 = FUN_0108f990(0);
  local_40 = *param_1;
  local_38 = *(undefined4 *)(param_1 + 1);
  local_90 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = &DAT_002bc31a;
                    /* try { // try from 00c30e44 to 00c30e5b has its CatchHandler @ 00c30f10 */
  FUN_0121cc9c(&puStack_80,&local_40);
  if (local_98 != 0) {
    FUN_00c31174();
    FUN_00c31174();
    if ((DAT_01469d81 != '\0' || DAT_01469d80 != '\0') && (DAT_01469d78 != 0)) {
      lVar1 = (long)DAT_01469d78 << 5;
      puVar2 = (undefined8 *)(DAT_01469d70 + 0x10);
      do {
                    /* try { // try from 00c30e94 to 00c30e9b has its CatchHandler @ 00c30f14 */
        FUN_00c32b74(*puVar2,&local_c0);
        lVar1 = lVar1 + -0x20;
        puVar2 = puVar2 + 4;
      } while (lVar1 != 0);
    }
  }
  FUN_0121c4d4(&local_60);
  FUN_00805638(&local_70);
  FUN_0121c4d4(&puStack_80);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  return;
}

