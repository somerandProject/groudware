// rea decompile_all
// name: FUN_00e699c8
// address: 0xe699c8
// body: available
// range: 0xe699c8-0xe69b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e699c8(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined1 auStack_f0 [16];
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 auStack_70 [48];
  
  FUN_0122c3b8(auStack_70);
  lVar1 = *(long *)(*param_2 + 0x220);
  if (lVar1 == 0) {
    local_e0 = (undefined1 *)((long)&local_d8 + 4);
    local_78 = 0;
    uStack_80 = 0;
    local_d8 = 0;
    local_c8 = 0;
    uStack_d0 = 0;
    local_b8 = 0;
    uStack_c0 = 0;
    local_a8 = 0;
    uStack_b0 = 0;
    local_98 = 0;
    uStack_a0 = 0;
    local_88 = 0;
    uStack_90 = 0;
                    /* try { // try from 00e69a60 to 00e69a67 has its CatchHandler @ 00e69b44 */
    FUN_0122ab08(&uStack_80);
                    /* try { // try from 00e69a6c to 00e69a73 has its CatchHandler @ 00e69b34 */
    FUN_00e6557c(auStack_f0,*param_2);
                    /* try { // try from 00e69a78 to 00e69a8b has its CatchHandler @ 00e69b24 */
    FUN_0117737c(&local_e0,auStack_70,auStack_f0,(long)param_2 + 0xc);
    FUN_0121c4d4(auStack_f0);
    thunk_FUN_0122acec(&uStack_80);
    FUN_00805638(&uStack_90);
    FUN_00cdf3d8(&uStack_a0);
    FUN_00cdf6a4(&uStack_b0);
    FUN_00cdfb94(&uStack_c0);
    FUN_00ce0990(&uStack_d0);
  }
  else {
                    /* try { // try from 00e699fc to 00e69a03 has its CatchHandler @ 00e69b84 */
    FUN_00e6557c(&local_e0);
                    /* try { // try from 00e69a0c to 00e69a17 has its CatchHandler @ 00e69b74 */
    FUN_0117737c(lVar1 + 0x30,auStack_70,&local_e0,(long)param_2 + 0xc);
  }
  FUN_0121c4d4(&local_e0);
                    /* try { // try from 00e69acc to 00e69adf has its CatchHandler @ 00e69b88 */
  FUN_0122cb4c(&local_e0,auStack_70,2,0);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,&local_e0);
  FUN_0121c4d4(&local_e0);
  FUN_0122c6f4(auStack_70);
  return;
}

