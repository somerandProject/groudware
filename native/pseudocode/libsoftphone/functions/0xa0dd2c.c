// rea decompile_all
// name: FUN_00a0dd2c
// address: 0xa0dd2c
// body: available
// range: 0xa0dd2c-0xa0e05b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0dd2c(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  void *pvVar8;
  undefined4 *local_1258;
  undefined4 local_1250;
  undefined **local_1248;
  undefined **local_1240;
  undefined4 local_1238;
  long local_f0 [6];
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  
  local_1240 = (undefined **)0x2bc592;
  local_1238 = 7;
  local_f0[0] = FUN_0121b4a8(&local_1240);
                    /* try { // try from 00a0dd70 to 00a0dd7b has its CatchHandler @ 00a0e0bc */
  FUN_0122c578(auStack_70,local_f0);
  if (*(int *)(local_f0[0] + -4) != 0) {
    pvVar8 = (void *)(local_f0[0] + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar1 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_78 = 0x14;
  local_80 = "sipRegistrationState";
                    /* try { // try from 00a0ddc4 to 00a0ddcb has its CatchHandler @ 00a0e0b8 */
  lVar2 = FUN_0081a9b4(auStack_60,&local_80);
  lVar2 = lVar2 + 0x10;
  local_90 = "rinstance";
  local_88 = 9;
                    /* try { // try from 00a0dde4 to 00a0de1b has its CatchHandler @ 00a0e10c */
  lVar3 = FUN_0081a9b4(lVar2,&local_90);
  local_1238 = *(undefined4 *)(param_2 + 1);
  local_1240 = (undefined **)&DAT_002bc31a;
  if ((undefined **)*param_2 != (undefined **)0x0) {
    local_1240 = (undefined **)*param_2;
  }
  uVar4 = FUN_0121b4a8(&local_1240);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar1 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_98 = 6;
  local_a0 = "callId";
                    /* try { // try from 00a0de60 to 00a0de8f has its CatchHandler @ 00a0e108 */
  lVar3 = FUN_0081a9b4(lVar2,&local_a0);
  local_1238 = *(undefined4 *)(param_2 + 3);
  local_1240 = (undefined **)&DAT_002bc31a;
  if ((undefined **)param_2[2] != (undefined **)0x0) {
    local_1240 = (undefined **)param_2[2];
  }
  uVar4 = FUN_0121b4a8(&local_1240);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar1 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_a8 = 5;
  local_b0 = "seqNo";
                    /* try { // try from 00a0ded4 to 00a0df03 has its CatchHandler @ 00a0e104 */
  lVar3 = FUN_0081a9b4(lVar2,&local_b0);
  local_1238 = *(undefined4 *)(param_2 + 5);
  local_1240 = (undefined **)&DAT_002bc31a;
  if ((undefined **)param_2[4] != (undefined **)0x0) {
    local_1240 = (undefined **)param_2[4];
  }
  uVar4 = FUN_0121b4a8(&local_1240);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar1 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_b8 = 0xc;
  local_c0 = "Contact-List";
                    /* try { // try from 00a0df48 to 00a0df53 has its CatchHandler @ 00a0e0b4 */
  FUN_0122b744(lVar2,&local_c0);
                    /* try { // try from 00a0df58 to 00a0df5f has its CatchHandler @ 00a0e0b0 */
  FUN_0122b374(lVar2,param_2 + 6);
                    /* try { // try from 00a0df60 to 00a0df67 has its CatchHandler @ 00a0e0ac */
  FUN_008fa218(&local_1240);
                    /* try { // try from 00a0df68 to 00a0df77 has its CatchHandler @ 00a0e078 */
  FUN_00998540(local_f0,auStack_70,&local_1240);
  if (*(int *)((long)local_1240 + -4) != 0) {
    ppuVar7 = local_1240 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,ppuVar7);
    if (iVar1 == 1) {
      operator_delete__(ppuVar7);
    }
  }
                    /* try { // try from 00a0dfa8 to 00a0dfaf has its CatchHandler @ 00a0e074 */
  FUN_00a11ae8(&local_1240,*(undefined8 *)(param_1 + 0x308));
  local_1248 = &PTR_LAB_013b7b70;
                    /* try { // try from 00a0dfbc to 00a0dfcb has its CatchHandler @ 00a0e064 */
  FUN_00998760(&local_1240,local_f0,&local_1248);
                    /* try { // try from 00a0dfcc to 00a0dfd7 has its CatchHandler @ 00a0e060 */
  FUN_00a1b888(param_1,&local_1240);
  FUN_00a13188(&local_1240);
  puVar6 = *(undefined4 **)(*(long *)(param_1 + 0x308) + 0x58);
  local_1250 = *(undefined4 *)(*(long *)(param_1 + 0x308) + 0x60);
  local_1258 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_1258 = puVar6;
  }
                    /* try { // try from 00a0e004 to 00a0e00b has its CatchHandler @ 00a0e0f4 */
  lVar2 = FUN_009cd33c(*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x128),&local_1258);
  if (lVar2 != 0) {
    local_1240 = &PTR_LAB_013b7b70;
                    /* try { // try from 00a0e014 to 00a0e01f has its CatchHandler @ 00a0e05c */
    FUN_00998760(lVar2,local_f0,&local_1240);
                    /* try { // try from 00a0e028 to 00a0e02f has its CatchHandler @ 00a0e0f4 */
    FUN_009cf75c(*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x128),0x3c);
  }
  FUN_0122c6f4(local_f0);
  FUN_0122c6f4(auStack_70);
  return;
}

