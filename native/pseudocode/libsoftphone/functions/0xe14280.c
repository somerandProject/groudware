// rea decompile_all
// name: FUN_00e14280
// address: 0xe14280
// body: available
// range: 0xe14280-0xe1464f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e14280(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  long local_18;
  
  local_48 = 7;
  local_50 = "Headers";
  lVar2 = FUN_0081a9b4(param_2 + 0x10,&local_50);
  local_38 = 10;
  local_40 = "Allow-List";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e142dc to 00e142e7 has its CatchHandler @ 00e14674 */
  lVar2 = FUN_0122afdc(lVar2 + 0x10,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  lVar2 = lVar2 + 0x10;
  local_38 = 3;
  local_40 = "ACK";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e1433c to 00e14347 has its CatchHandler @ 00e14670 */
  FUN_0122afdc(lVar2,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  local_38 = 3;
  local_40 = "BYE";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e14394 to 00e1439f has its CatchHandler @ 00e1466c */
  FUN_0122afdc(lVar2,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  local_38 = 6;
  local_40 = "CANCEL";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e143ec to 00e143f7 has its CatchHandler @ 00e14668 */
  FUN_0122afdc(lVar2,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  local_38 = 4;
  local_40 = "INFO";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e14444 to 00e1444f has its CatchHandler @ 00e14664 */
  FUN_0122afdc(lVar2,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  local_38 = 6;
  local_40 = "INVITE";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e1449c to 00e144a7 has its CatchHandler @ 00e14660 */
  FUN_0122afdc(lVar2,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  if (*(char *)(param_1 + 0x328) != '\0') {
    local_38 = 7;
    local_40 = "MESSAGE";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e144fc to 00e14507 has its CatchHandler @ 00e14650 */
    FUN_0122afdc(lVar2,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
  }
  local_38 = 6;
  local_40 = "NOTIFY";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e14554 to 00e1455f has its CatchHandler @ 00e1465c */
  FUN_0122afdc(lVar2,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  local_38 = 7;
  local_40 = "OPTIONS";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e145ac to 00e145b7 has its CatchHandler @ 00e14658 */
  FUN_0122afdc(lVar2,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  local_38 = 5;
  local_40 = "REFER";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e14604 to 00e1460f has its CatchHandler @ 00e14654 */
  FUN_0122afdc(lVar2,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  return;
}

