// rea decompile_all
// name: FUN_00de3b24
// address: 0xde3b24
// body: available
// range: 0xde3b24-0xde3d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de3b24(long *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined4 local_38;
  long local_18;
  
  uStack_58 = param_4[1];
  local_60 = *param_4;
  uStack_48 = param_3[1];
  local_50 = *param_3;
  FUN_00e1edbc(*param_2,&local_50,&local_60);
  if ((*(int *)(param_3 + 1) != 0) && (*(char *)*param_3 == '1')) {
    lVar4 = *param_2;
    uVar2 = *(uint *)(lVar4 + 0x914);
    iVar3 = (*(int *)(lVar4 + 0x910) - uVar2) + 0x80;
    iVar6 = (int)uVar2 % 0x80;
    iVar1 = 0x80 - iVar6;
    if (iVar3 <= 0x80 - iVar6) {
      iVar1 = iVar3;
    }
    uVar5 = uVar2;
    if ((iVar1 == 0) &&
       (iVar3 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar3, iVar3 == 0x80)) {
      uVar5 = uVar2 - 0x80;
      *(undefined4 *)(lVar4 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar5) {
        uVar2 = uVar5;
      }
      iVar6 = uVar5 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar4 + (long)iVar6 * 8 + 0x918) = "settings";
    *(uint *)(lVar4 + 0x914) = uVar5 + 1;
    if (*(char *)(lVar4 + 0x268) != '\0') {
      local_68 = 7;
      local_70 = "Headers";
                    /* try { // try from 00de3c24 to 00de3c2b has its CatchHandler @ 00de3d5c */
      lVar4 = FUN_0081a9b4(*param_1 + 0x10,&local_70);
      local_80 = "Allow-Events-List";
      local_78 = 0x11;
                    /* try { // try from 00de3c44 to 00de3c4b has its CatchHandler @ 00de3d58 */
      lVar4 = FUN_0081a9b4(lVar4 + 0x10,&local_80);
      local_40 = &DAT_002abd45;
      local_38 = 4;
                    /* try { // try from 00de3c64 to 00de3c6b has its CatchHandler @ 00de3d54 */
      local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00de3c74 to 00de3c7f has its CatchHandler @ 00de3d20 */
      FUN_0122afdc(lVar4 + 0x10,&local_18);
      if (*(int *)(local_18 + -4) != 0) {
        pvVar7 = (void *)(local_18 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar3 == 1) {
          operator_delete__(pvVar7);
        }
      }
      local_38 = 4;
      local_40 = &DAT_002851a2;
                    /* try { // try from 00de3cc0 to 00de3cc7 has its CatchHandler @ 00de3d1c */
      local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00de3ccc to 00de3cd7 has its CatchHandler @ 00de3d18 */
      FUN_0122afdc(lVar4 + 0x10,&local_18);
      if (*(int *)(local_18 + -4) != 0) {
        pvVar7 = (void *)(local_18 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar3 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
  }
  return;
}

