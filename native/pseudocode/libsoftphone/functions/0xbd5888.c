// rea decompile_all
// name: FUN_00bd5888
// address: 0xbd5888
// body: available
// range: 0xbd5888-0xbd5b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd5888(undefined8 *param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)((long)param_1 + 0x34) = 3;
  plVar1 = (long *)(param_2 + 0x10);
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  local_50 = "title";
  *(undefined1 *)((long)param_1 + 0x32) = 0;
  uStack_48 = CONCAT44(uStack_48._4_4_,5);
                    /* try { // try from 00bd5908 to 00bd5957 has its CatchHandler @ 00bd5b4c */
  uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar3 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  pcVar7 = *(char **)(lVar6 + 8);
  local_50 = "";
  if (pcVar7 != (char *)0x0) {
    local_50 = pcVar7;
  }
  uStack_48._0_4_ = *(undefined4 *)(pcVar7 + -4);
  FUN_0121cc9c(param_1,&local_50);
  param_2 = param_2 + 0x20;
  local_70 = &DAT_00286a4e;
  local_68 = 2;
                    /* try { // try from 00bd5970 to 00bd599f has its CatchHandler @ 00bd5b44 */
  lVar6 = FUN_008f6710(param_2,&local_70);
  pcVar7 = *(char **)(lVar6 + 8);
  local_50 = "";
  if (pcVar7 != (char *)0x0) {
    local_50 = pcVar7;
  }
  uStack_48._0_4_ = *(undefined4 *)(pcVar7 + -4);
  FUN_0121cc9c(param_1 + 2,&local_50);
  local_78 = 4;
  local_80 = &DAT_002bf363;
                    /* try { // try from 00bd59b4 to 00bd59e3 has its CatchHandler @ 00bd5b40 */
  lVar6 = FUN_008f6710(param_2,&local_80);
  pcVar7 = *(char **)(lVar6 + 8);
  local_50 = "";
  if (pcVar7 != (char *)0x0) {
    local_50 = pcVar7;
  }
  uStack_48._0_4_ = *(undefined4 *)(pcVar7 + -4);
  FUN_0121cc9c(param_1 + 4,&local_50);
  local_88 = 8;
  local_90 = "disabled";
                    /* try { // try from 00bd59f8 to 00bd5a03 has its CatchHandler @ 00bd5b38 */
  lVar6 = FUN_008f6710(param_2,&local_90);
  if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar6 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  *(bool *)((long)param_1 + 0x31) = bVar2;
  local_50 = "icm";
  uStack_48 = CONCAT44(uStack_48._4_4_,3);
                    /* try { // try from 00bd5a40 to 00bd5a83 has its CatchHandler @ 00bd5b48 */
  uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar3 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  puVar8 = *(undefined4 **)(lVar6 + 8);
  local_a0 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    local_a0 = puVar8;
  }
  local_98 = puVar8[-1];
  iVar4 = FUN_009931ac(&local_a0);
  *(int *)((long)param_1 + 0x34) = iVar4;
  if (iVar4 == 0) {
                    /* try { // try from 00bd5a8c to 00bd5ab7 has its CatchHandler @ 00bd5b34 */
    lVar6 = FUN_00bb87e4();
    (**(code **)(*(long *)(lVar6 + 0x1620) + 0x18))(&local_60,lVar6 + 0x1620);
    uStack_48 = uStack_58;
    local_50 = local_60;
    uVar5 = FUN_009931ac(&local_50);
    *(undefined4 *)((long)param_1 + 0x34) = uVar5;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,0x1a);
  local_50 = "needsRegistrationToCallOut";
                    /* try { // try from 00bd5ad0 to 00bd5af3 has its CatchHandler @ 00bd5b3c */
  uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar3 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar6 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  *(bool *)((long)param_1 + 0x32) = bVar2;
  return;
}

