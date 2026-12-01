// rea decompile_all
// name: FUN_00b05e30
// address: 0xb05e30
// body: available
// range: 0xb05e30-0xb062fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b061fc) */
/* WARNING: Removing unreachable block (ram,0x00b06218) */
/* WARNING: Removing unreachable block (ram,0x00b06224) */
/* WARNING: Removing unreachable block (ram,0x00b0622c) */
/* WARNING: Removing unreachable block (ram,0x00b06248) */
/* WARNING: Removing unreachable block (ram,0x00b06254) */
/* WARNING: Removing unreachable block (ram,0x00b0625c) */
/* WARNING: Removing unreachable block (ram,0x00b06278) */
/* WARNING: Removing unreachable block (ram,0x00b06284) */
/* WARNING: Removing unreachable block (ram,0x00b0628c) */
/* WARNING: Removing unreachable block (ram,0x00b062a8) */
/* WARNING: Removing unreachable block (ram,0x00b062b4) */
/* WARNING: Removing unreachable block (ram,0x00b062bc) */
/* WARNING: Removing unreachable block (ram,0x00b062d4) */

void FUN_00b05e30(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  char *local_60;
  undefined4 local_58;
  
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  local_60 = 
  "*account[broadsoft.url]*/com.broadsoft.xsi-actions/v2.0/user/%account[broadsoft.username]%/directories/Enterprise"
  ;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x10) = 0xb4;
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined8 *)((long)param_1 + 0x75) = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 0;
  param_1[0xe] = 0;
  param_1[0x11] = (undefined1 *)((long)param_1 + 0x94);
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x13] = (undefined1 *)((long)param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar5 = param_1 + 0x15;
  *puVar5 = 0;
  param_1[0x16] = 0;
  local_58 = 0x71;
                    /* try { // try from 00b05f20 to 00b05f27 has its CatchHandler @ 00b06494 */
  FUN_0121cc9c(param_1,&local_60);
  local_60 = "*account[broadsoft.username]*";
  *(undefined4 *)(param_1 + 0xe) = 1;
  local_58 = 0x1d;
  *(bool *)((long)param_1 + 0x7c) = *(int *)(param_1 + 1) != 0;
                    /* try { // try from 00b05f54 to 00b05f5f has its CatchHandler @ 00b06490 */
  FUN_0121cc9c(param_1 + 8,&local_60);
  local_58 = 0x1d;
  local_60 = "*account[broadsoft.password]*";
                    /* try { // try from 00b05f70 to 00b05f7b has its CatchHandler @ 00b0648c */
  FUN_0121cc9c(param_1 + 10,&local_60);
  local_58 = 0x13;
  local_60 = "enterpriseDirectory";
                    /* try { // try from 00b05f90 to 00b05f9b has its CatchHandler @ 00b06488 */
  FUN_0121cc9c(param_1 + 0x11,&local_60);
  local_58 = 0x10;
  local_60 = "directoryDetails";
                    /* try { // try from 00b05fb0 to 00b05fbb has its CatchHandler @ 00b06484 */
  FUN_0121cc9c(param_1 + 0x13,&local_60);
  local_58 = 5;
  local_60 = "fname";
                    /* try { // try from 00b05fd0 to 00b05fd7 has its CatchHandler @ 00b06480 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "firstName";
  local_58 = 9;
                    /* try { // try from 00b05ff0 to 00b05ffb has its CatchHandler @ 00b06450 */
  lVar3 = FUN_008ad5b4(puVar5,&local_60);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_58 = 5;
  local_60 = "lname";
                    /* try { // try from 00b06040 to 00b06047 has its CatchHandler @ 00b0643c */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "lastName";
  local_58 = 8;
                    /* try { // try from 00b06060 to 00b0606b has its CatchHandler @ 00b063fc */
  lVar3 = FUN_008ad5b4(puVar5,&local_60);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_58 = 9;
  local_60 = "contactId";
                    /* try { // try from 00b060b0 to 00b060b7 has its CatchHandler @ 00b063e8 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "userId";
  local_58 = 6;
                    /* try { // try from 00b060d0 to 00b060db has its CatchHandler @ 00b063a4 */
  lVar3 = FUN_008ad5b4(puVar5,&local_60);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_58 = 0x1c;
  local_60 = "contactEntries_extension:tel";
                    /* try { // try from 00b06120 to 00b06127 has its CatchHandler @ 00b06390 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "extension";
  local_58 = 9;
                    /* try { // try from 00b06140 to 00b0614b has its CatchHandler @ 00b06350 */
  lVar3 = FUN_008ad5b4(puVar5,&local_60);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_58 = 0x12;
  local_60 = "contactEntries:tel";
                    /* try { // try from 00b06190 to 00b06197 has its CatchHandler @ 00b0633c */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "number";
  local_58 = 6;
                    /* try { // try from 00b061b0 to 00b061bb has its CatchHandler @ 00b062fc */
  lVar3 = FUN_008ad5b4(puVar5,&local_60);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  return;
}

