// rea decompile_all
// name: FUN_00acf884
// address: 0xacf884
// body: available
// range: 0xacf884-0xacf9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acf884(long param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  undefined **local_90;
  long lStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined3 uStack_6c;
  long *local_68;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  if (param_2[1] != '\0') {
    param_2 = (char *)(param_1 + 0x70);
  }
  cVar2 = *param_2;
  FUN_00ace28c();
  if (cVar2 == '\0') {
    if (*(char *)(param_1 + 0x70) != '\0') {
      FUN_00b10e94(*(undefined8 *)(param_1 + 8),0);
    }
    local_70 = 0;
    uStack_6c = 0;
    local_90 = &PTR_LAB_013d73e8;
    local_80 = &LAB_00ad04a4;
    uStack_78 = 0;
    lStack_88 = param_1;
    local_68 = (long *)&local_90;
                    /* try { // try from 00acf984 to 00acf98f has its CatchHandler @ 00acf9d8 */
    FUN_00b11ea4(*(undefined8 *)(param_1 + 8),&local_90,0);
    if (local_68 != (long *)0x0) {
                    /* try { // try from 00acf9a0 to 00acf9a7 has its CatchHandler @ 00acf9d4 */
      (**(code **)(*local_68 + 0x18))(local_68,&local_90);
      local_68 = (long *)0x0;
    }
    if (*(long *)(param_1 + 0x78) != 0) {
      FUN_0130aca0();
      *(undefined8 *)(param_1 + 0x78) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x70) == '\0') {
      FUN_00b10e94(*(undefined8 *)(param_1 + 8),0);
    }
    local_40 = 0;
    uStack_3c = 0;
    local_60 = &PTR_LAB_013d73e8;
    local_38 = &local_60;
    local_50 = &LAB_00ad04a4;
    uStack_48 = 0;
                    /* try { // try from 00acf8fc to 00acf903 has its CatchHandler @ 00acf9e8 */
    lStack_58 = param_1;
    FUN_00b11ea4(*(long *)(param_1 + 8),&local_60,*(undefined4 *)(*(long *)(param_1 + 8) + 0x1200));
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00acf914 to 00acf91b has its CatchHandler @ 00acf9e4 */
      (*(code *)(*local_38)[3])(local_38,&local_60);
      local_38 = (undefined ***)0x0;
    }
    iVar1 = *(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x308) + 0x1dc);
    if ((iVar1 == 4) || (iVar1 == 1)) {
      FUN_00ad07b0(param_1);
    }
  }
  *(char *)(param_1 + 0x70) = cVar2;
  return;
}

