// rea decompile_all
// name: FUN_00ad87e8
// address: 0xad87e8
// body: available
// range: 0xad87e8-0xad8c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad87e8(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6,long *param_7)

{
  undefined **ppuVar1;
  char cVar2;
  short sVar3;
  undefined1 uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  void *pvVar9;
  undefined4 *puVar10;
  long local_12a0 [2];
  char *local_1290;
  undefined4 local_1288;
  undefined4 *local_1280;
  undefined4 local_1278;
  long local_1270;
  long lStack_1268;
  undefined8 local_1260;
  undefined8 uStack_1258;
  undefined8 uStack_1250;
  undefined8 uStack_1248;
  undefined4 *local_1240;
  undefined4 local_1238;
  undefined **local_1230;
  int local_1228;
  ulong local_e0;
  undefined1 auStack_d8 [48];
  undefined4 *local_a8;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  
  uStack_88 = param_3[1];
  local_90 = *param_3;
  plVar6 = (long *)FUN_00ad771c(param_2,&local_90);
  if (plVar6 == (long *)0x0) {
    param_1[1] = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    return;
  }
  FUN_00a95248(auStack_a0,plVar6[0x61]);
                    /* try { // try from 00ad884c to 00ad8853 has its CatchHandler @ 00ad8d18 */
  FUN_009f4ea0(&local_a8,plVar6[0x61]);
                    /* try { // try from 00ad8858 to 00ad885f has its CatchHandler @ 00ad8d10 */
  FUN_0122c3d4(auStack_d8,plVar6[0x61]);
                    /* try { // try from 00ad8864 to 00ad886b has its CatchHandler @ 00ad8d08 */
  FUN_009f54ac(&local_1230,plVar6[0x61]);
  if (local_1228 == 3) {
    ppuVar1 = (undefined **)&DAT_002bc31a;
    if (local_1230 != (undefined **)0x0) {
      ppuVar1 = local_1230;
    }
    sVar3 = *(short *)ppuVar1;
    cVar2 = *(char *)((long)ppuVar1 + 2);
    FUN_0121c4d4(&local_1230);
    if (sVar3 == 0x6c74 && cVar2 == 's') goto LAB_00ad8a78;
  }
  else {
    FUN_0121c4d4(&local_1230);
  }
                    /* try { // try from 00ad88d4 to 00ad88db has its CatchHandler @ 00ad8ce4 */
  FUN_008fa218(&local_80);
  local_1228 = 0xc;
  local_1230 = (undefined **)0x2a81e8;
                    /* try { // try from 00ad88f0 to 00ad88f7 has its CatchHandler @ 00ad8cb0 */
  local_12a0[0] = FUN_0121b4a8(&local_1230);
  local_1228 = 8;
  local_1230 = (undefined **)0x2b69da;
                    /* try { // try from 00ad8910 to 00ad8917 has its CatchHandler @ 00ad8c7c */
  local_e0 = FUN_0121b4a8(&local_1230);
  local_1230 = &PTR_LAB_013b7b70;
                    /* try { // try from 00ad8928 to 00ad893f has its CatchHandler @ 00ad8c48 */
  FUN_009994dc(auStack_d8,local_12a0,&local_e0,&local_80,&local_1230);
  if (*(int *)(local_e0 - 4) != 0) {
    pvVar9 = (void *)(local_e0 - 8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar5 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (*(int *)(local_12a0[0] + -4) != 0) {
    pvVar9 = (void *)(local_12a0[0] + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar5 == 1) {
      operator_delete__(pvVar9);
    }
  }
  local_1228 = 0xc;
  local_1230 = (undefined **)0x2addb3;
                    /* try { // try from 00ad89ac to 00ad89b3 has its CatchHandler @ 00ad8c44 */
  local_12a0[0] = FUN_0121b4a8(&local_1230);
  local_1230 = (undefined **)0x2b69da;
  local_1228 = 8;
                    /* try { // try from 00ad89c4 to 00ad89cb has its CatchHandler @ 00ad8c40 */
  local_e0 = FUN_0121b4a8(&local_1230);
  local_1230 = &PTR_LAB_013b7b70;
                    /* try { // try from 00ad89d4 to 00ad89eb has its CatchHandler @ 00ad8c3c */
  FUN_009994dc(auStack_d8,local_12a0,&local_e0,&local_80,&local_1230);
  if (*(int *)(local_e0 - 4) != 0) {
    pvVar9 = (void *)(local_e0 - 8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar5 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (*(int *)(local_12a0[0] + -4) != 0) {
    pvVar9 = (void *)(local_12a0[0] + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar5 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (local_80[-1] != 0) {
    puVar10 = local_80 + -2;
    iVar5 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar5 == 1) {
      operator_delete__(puVar10);
    }
  }
LAB_00ad8a78:
                    /* try { // try from 00ad8a80 to 00ad8a8b has its CatchHandler @ 00ad8d00 */
  FUN_009e9ac0(&local_1230,auStack_d8,*(undefined8 *)(*(long *)(param_2 + 0x408) + 0x130),
               *(undefined8 *)(*(long *)(param_2 + 0x408) + 0x128));
  local_1240 = &DAT_002bc31a;
  if (local_a8 != (undefined4 *)0x0) {
    local_1240 = local_a8;
  }
  local_1238 = local_a8[-1];
                    /* try { // try from 00ad8aac to 00ad8acb has its CatchHandler @ 00ad8d24 */
  uVar7 = (**(code **)(*plVar6 + 0x188))(plVar6);
  uVar7 = FUN_00ad7928(param_2,&local_1240,&local_1230,auStack_a0,uVar7);
  uStack_1248 = param_5[1];
  uStack_1250 = *param_5;
  uStack_1258 = param_6[1];
  local_1260 = *param_6;
  lStack_1268 = param_7[1];
  local_1270 = *param_7;
                    /* try { // try from 00ad8ae0 to 00ad8af3 has its CatchHandler @ 00ad8d20 */
  uVar4 = FUN_00a93fb0(uVar7,param_4,&uStack_1250,&local_1260,&local_1270);
  local_e0 = CONCAT71(local_e0._1_7_,uVar4) & 0xffffffffffffff01;
  local_1290 = "pushed call for account %{}, collected=%{}\n";
  local_1288 = 0x2b;
                    /* try { // try from 00ad8b1c to 00ad8b2b has its CatchHandler @ 00ad8cfc */
  FUN_00ab669c(&local_80,&local_1290,plVar6[0x61] + 0x58,&local_e0);
  local_1280 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_1280 = local_80;
  }
  local_1278 = local_78;
                    /* try { // try from 00ad8b44 to 00ad8b4b has its CatchHandler @ 00ad8cec */
  FUN_00c30fe4(&local_1280);
  FUN_0121c4d4(&local_80);
                    /* try { // try from 00ad8b64 to 00ad8b6b has its CatchHandler @ 00ad8c38 */
  if (((char)local_e0 != '\0') && (lVar8 = (**(code **)(*plVar6 + 0xf0))(plVar6), lVar8 != 0)) {
    local_80 = (undefined4 *)*param_7;
    local_78 = (undefined4)param_7[1];
                    /* try { // try from 00ad8b84 to 00ad8b8f has its CatchHandler @ 00ad8c34 */
    FUN_0121c414(local_12a0,&local_80);
                    /* try { // try from 00ad8b90 to 00ad8b9b has its CatchHandler @ 00ad8c24 */
    FUN_00ad0f54(lVar8,local_12a0);
    FUN_0121c4d4(local_12a0);
  }
                    /* try { // try from 00ad8bac to 00ad8bbb has its CatchHandler @ 00ad8d20 */
  FUN_0121c350(param_1,plVar6[0x61] + 0x58,0,0x7fffffff);
  FUN_00a13188(&local_1230);
  FUN_0122c6f4(auStack_d8);
  if (local_a8[-1] != 0) {
    iVar5 = FUN_013a0a00(0xffffffff,local_a8 + -2);
    if (iVar5 == 1) {
      operator_delete__(local_a8 + -2);
    }
  }
  FUN_0121c4d4(auStack_a0);
  return;
}

