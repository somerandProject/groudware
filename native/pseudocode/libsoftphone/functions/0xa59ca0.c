// rea decompile_all
// name: FUN_00a59ca0
// address: 0xa59ca0
// body: available
// range: 0xa59ca0-0xa59eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a59ca0(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 *local_b0;
  undefined4 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  
  *(undefined4 *)(param_1 + 1) = 0;
  lVar6 = *param_2;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)((long)param_1 + 0x12) = 0;
  uStack_38 = 4;
  local_40 = (undefined4 *)&DAT_002a1d07;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00a59cf0 to 00a59cf7 has its CatchHandler @ 00a59ec8 */
  iVar4 = FUN_006b734c(lVar6 + 0x70,&local_40);
  puVar5 = &DAT_0145a300;
  if (iVar4 != *(int *)(lVar6 + 0x78)) {
    puVar5 = (undefined4 *)(*(long *)(lVar6 + 0x70) + (long)iVar4 * 0x28 + 0x10);
  }
  local_a0 = (long)&local_98 + 4;
  local_98 = 0;
  local_40 = &DAT_002bc31a;
  if (*(undefined4 **)(puVar5 + 2) != (undefined4 *)0x0) {
    local_40 = *(undefined4 **)(puVar5 + 2);
  }
  uStack_38 = CONCAT44(uStack_38._4_4_,puVar5[4]);
                    /* try { // try from 00a59d54 to 00a59d5f has its CatchHandler @ 00a59ec0 */
  FUN_01237b7c(&local_a0,&local_40);
  uVar2 = (uint)local_98;
  lVar6 = FUN_00a59efc(&local_a0);
  iVar4 = *(int *)(lVar6 + 8);
  bVar3 = false;
  *(undefined1 *)(param_1 + 2) = 0;
  if (iVar4 == 0) {
                    /* try { // try from 00a59d80 to 00a59d83 has its CatchHandler @ 00a59eac */
    iVar4 = FUN_0096f7b0(*param_2);
    bVar3 = iVar4 == 0;
  }
  *(bool *)((long)param_1 + 0x11) = bVar3;
  puVar5 = *(undefined4 **)(*param_2 + 0x58);
  local_a8 = *(undefined4 *)(*param_2 + 0x60);
  local_b0 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_b0 = puVar5;
  }
                    /* try { // try from 00a59dbc to 00a59dc3 has its CatchHandler @ 00a59eb8 */
  lVar6 = FUN_00ade050(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_b0);
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  *(bool *)((long)param_1 + 0x12) = lVar6 != 0;
  if (uVar2 != 0x7fffffff) {
    local_50 = 0;
    uStack_48 = 0;
    uStack_88 = 3;
    local_90 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_84,3);
    local_60 = (undefined4 *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00a59e1c to 00a59e73 has its CatchHandler @ 00a59ed0 */
    FUN_0117da1c(&local_50,&local_60,&local_90,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    local_80 = local_50;
    FUN_0117db64(&local_c0,&local_80);
    uStack_38 = CONCAT44(uStack_54,uStack_58);
    uVar1 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    local_40 = local_60;
    FUN_0117e344(&local_c0,uVar1,uVar2 >> 0x1f,4,&local_40);
    FUN_0117dc58(&local_c0,&local_90);
  }
                    /* try { // try from 00a59e74 to 00a59e87 has its CatchHandler @ 00a59eb4 */
  FUN_0121cbc8(param_1,&local_c0,0,0x7fffffff);
  FUN_0121c4d4(&local_c0);
  FUN_0121c8d0(&local_a0);
  return;
}

