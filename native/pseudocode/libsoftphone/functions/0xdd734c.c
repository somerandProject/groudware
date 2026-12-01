// rea decompile_all
// name: FUN_00dd734c
// address: 0xdd734c
// body: available
// range: 0xdd734c-0xdd759b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd734c(long *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  long local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined4 local_38;
  
  uStack_58 = param_4[1];
  local_60 = *param_4;
  uStack_48 = param_3[1];
  uStack_50 = *param_3;
  FUN_00e1edbc(*param_2,&uStack_50,&local_60);
  lVar4 = *param_2;
  uVar2 = *(uint *)(lVar4 + 0x914);
  iVar3 = (*(int *)(lVar4 + 0x910) - uVar2) + 0x80;
  iVar7 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar7;
  if (iVar3 <= 0x80 - iVar7) {
    iVar1 = iVar3;
  }
  uVar6 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar6 = uVar2 - 0x80;
    *(undefined4 *)(lVar4 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    iVar7 = uVar6 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar4 + (long)iVar7 * 8 + 0x918) = "settings";
  *(uint *)(lVar4 + 0x914) = uVar6 + 1;
  if (*(char *)(lVar4 + 0x268) != '\0') {
    local_70 = "method";
    local_68 = 6;
                    /* try { // try from 00dd7430 to 00dd7437 has its CatchHandler @ 00dd75e4 */
    lVar4 = FUN_008f6710(param_5 + 0x20,&local_70);
    piVar5 = *(int **)(lVar4 + 8);
    if ((((piVar5[-1] == 6) && (*piVar5 == 0x49564e49 && (short)piVar5[1] == 0x4554)) &&
        (*(int *)(param_3 + 1) != 0)) && (*(byte *)*param_3 - 0x31 < 2)) {
      local_78 = 7;
      local_80 = "Headers";
                    /* try { // try from 00dd74b8 to 00dd74bf has its CatchHandler @ 00dd75e0 */
      lVar4 = FUN_0081a9b4(*param_1 + 0x10,&local_80);
      local_90 = "Allow-Events-List";
      local_88 = 0x11;
                    /* try { // try from 00dd74d8 to 00dd74df has its CatchHandler @ 00dd75dc */
      lVar4 = FUN_0081a9b4(lVar4 + 0x10,&local_90);
      local_40 = &DAT_002abd45;
      local_38 = 4;
                    /* try { // try from 00dd74f8 to 00dd74ff has its CatchHandler @ 00dd75d8 */
      local_98 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00dd7508 to 00dd7513 has its CatchHandler @ 00dd75a4 */
      FUN_0122afdc(lVar4 + 0x10,&local_98);
      if (*(int *)(local_98 + -4) != 0) {
        pvVar8 = (void *)(local_98 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
      local_38 = 4;
      local_40 = &DAT_002851a2;
                    /* try { // try from 00dd7554 to 00dd755b has its CatchHandler @ 00dd75a0 */
      local_98 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00dd7560 to 00dd756b has its CatchHandler @ 00dd759c */
      FUN_0122afdc(lVar4 + 0x10,&local_98);
      if (*(int *)(local_98 + -4) != 0) {
        pvVar8 = (void *)(local_98 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
    }
  }
  return;
}

