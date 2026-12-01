// rea decompile_all
// name: FUN_00bae004
// address: 0xbae004
// body: available
// range: 0xbae004-0xbae187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bae004(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  char *local_80;
  undefined4 local_78;
  long *local_70;
  long *local_68;
  undefined *local_40;
  undefined4 local_38;
  undefined *local_30;
  undefined8 uStack_28;
  
  lVar2 = FUN_01237360();
  *(ulong *)(param_1 + 0x978) = lVar2 + (ulong)(uint)(param_2 * 1000);
  if (*(char *)(param_1 + 0x972) == '\0') {
    local_30 = (undefined *)((long)&uStack_28 + 4);
    *(undefined1 *)(param_1 + 0x972) = 1;
    uStack_28 = 0;
                    /* try { // try from 00bae04c to 00bae073 has its CatchHandler @ 00bae1b4 */
    FUN_01092bb8(&local_70,"/builds/master/acrobits/libsoftphone/shared/SoftphoneContext.cpp",
                 0x65200000040,&local_30,1,&PTR_PTR_0141b4c0);
    FUN_0121c4d4(&local_30);
    if (local_70 != (long *)0x0) {
      local_40 = &DAT_0029b1fb;
      uStack_28 = uRam000000000141b248;
      local_30 = PTR_s_event_0141b240;
      local_38 = 3;
                    /* try { // try from 00bae0a8 to 00bae0bf has its CatchHandler @ 00bae18c */
      FUN_008bcf9c(&local_70,&local_30,&local_40,&PTR_s_appQuit_0141b390);
    }
    FUN_0109275c(&local_70);
    local_80 = "Application terminating";
    local_78 = 0x17;
    FUN_009094e0(param_1 + 0x358,&local_80);
    (**(code **)(**(long **)(param_1 + 0x788) + 0xe0))();
    FUN_00ad6cac(*(undefined8 *)(param_1 + 0x7e0));
    FUN_0096eb18();
    FUN_0096ccc8();
    FUN_00659c6c(&local_70);
                    /* try { // try from 00bae11c to 00bae11f has its CatchHandler @ 00bae1a0 */
    (**(code **)(*local_70 + 0x48))();
    if ((local_68 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar1 == 1)) {
                    /* try { // try from 00bae144 to 00bae14b has its CatchHandler @ 00bae188 */
      (**(code **)(*local_68 + 0x10))(local_68);
      iVar1 = FUN_013a0a00(0xffffffff,(long)local_68 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*local_68 + 8))(local_68);
      }
    }
    FUN_00bad8bc(param_1);
  }
  return;
}

