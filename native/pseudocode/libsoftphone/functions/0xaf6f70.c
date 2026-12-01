// rea decompile_all
// name: FUN_00af6f70
// address: 0xaf6f70
// body: available
// range: 0xaf6f70-0xaf715b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af6f70(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  FUN_0122c3b8();
                    /* try { // try from 00af6f94 to 00af6fa7 has its CatchHandler @ 00af7160 */
  FUN_0121c350(param_1 + 6,param_2,0,0x7fffffff);
  local_38 = 0xd;
  local_40 = "soap:Envelope";
                    /* try { // try from 00af6fbc to 00af6fc3 has its CatchHandler @ 00af715c */
  lVar2 = FUN_0121b4a8(&local_40);
  lVar4 = *param_1;
  *param_1 = lVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  param_1 = param_1 + 4;
  local_50 = "xmlns:xsi";
  local_48 = 9;
                    /* try { // try from 00af700c to 00af7037 has its CatchHandler @ 00af7170 */
  lVar2 = FUN_008ad5b4(param_1,&local_50);
  local_40 = "http://www.w3.org/2001/XMLSchema-instance";
  local_38 = 0x29;
  uVar3 = FUN_0121b4a8(&local_40);
  lVar4 = *(long *)(lVar2 + 8);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_58 = 9;
  local_60 = "xmlns:xsd";
                    /* try { // try from 00af707c to 00af70a7 has its CatchHandler @ 00af716c */
  lVar2 = FUN_008ad5b4(param_1,&local_60);
  local_40 = "http://www.w3.org/2001/XMLSchema";
  local_38 = 0x20;
  uVar3 = FUN_0121b4a8(&local_40);
  lVar4 = *(long *)(lVar2 + 8);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_68 = 10;
  local_70 = "xmlns:soap";
                    /* try { // try from 00af70ec to 00af7117 has its CatchHandler @ 00af7168 */
  lVar2 = FUN_008ad5b4(param_1,&local_70);
  local_40 = "http://schemas.xmlsoap.org/soap/envelope/";
  local_38 = 0x29;
  uVar3 = FUN_0121b4a8(&local_40);
  lVar4 = *(long *)(lVar2 + 8);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  return;
}

