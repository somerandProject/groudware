// rea decompile_all
// name: FUN_011739fc
// address: 0x11739fc
// body: available
// range: 0x11739fc-0x1173d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01173bec) */
/* WARNING: Removing unreachable block (ram,0x01173c04) */
/* WARNING: Removing unreachable block (ram,0x01173b48) */
/* WARNING: Removing unreachable block (ram,0x01173b60) */
/* WARNING: Removing unreachable block (ram,0x01173c90) */
/* WARNING: Removing unreachable block (ram,0x01173ca8) */

undefined8 * FUN_011739fc(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  char *local_50;
  int local_48;
  
  if (*(int *)(param_1 + 7) != 0) {
    local_50 = "rpid:status-icon";
    local_48 = 0x10;
    local_88 = FUN_0121b4a8(&local_50);
                    /* try { // try from 01173a44 to 01173a4f has its CatchHandler @ 01173dbc */
    FUN_0122c578(&local_80,&local_88);
    if (*(int *)(local_88 + -4) != 0) {
      pvVar6 = (void *)(local_88 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
                    /* try { // try from 01173a80 to 01173a87 has its CatchHandler @ 01173df4 */
    FUN_00957508(&local_98,param_1 + 8);
    uVar5 = local_58;
    uVar2 = local_60;
    local_60 = local_98;
    local_98 = uVar2;
    local_58 = local_90;
    local_90 = uVar5;
    FUN_00805638(&local_98);
    local_48 = *(int *)(param_1 + 1);
    if (local_48 != 0) {
      local_50 = "";
      if ((char *)*param_1 != (char *)0x0) {
        local_50 = (char *)*param_1;
      }
                    /* try { // try from 01173ae4 to 01173aeb has its CatchHandler @ 01173db8 */
      uVar2 = FUN_0121b4a8(&local_50);
      local_50 = "id";
      local_48 = 2;
                    /* try { // try from 01173b04 to 01173b0f has its CatchHandler @ 01173d88 */
      lVar3 = FUN_008ad5b4(&local_60,&local_50);
      lVar4 = *(long *)(lVar3 + 8);
      *(undefined8 *)(lVar3 + 8) = uVar2;
      if (*(int *)(lVar4 + -4) != 0) {
        pvVar6 = (void *)(lVar4 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
    }
    local_48 = *(int *)(param_1 + 3);
    if (local_48 != 0) {
      local_50 = "";
      if ((char *)param_1[2] != (char *)0x0) {
        local_50 = (char *)param_1[2];
      }
                    /* try { // try from 01173b88 to 01173b8f has its CatchHandler @ 01173d84 */
      uVar2 = FUN_0121b4a8(&local_50);
      local_50 = "from";
      local_48 = 4;
                    /* try { // try from 01173ba8 to 01173bb3 has its CatchHandler @ 01173d80 */
      lVar3 = FUN_008ad5b4(&local_60,&local_50);
      lVar4 = *(long *)(lVar3 + 8);
      *(undefined8 *)(lVar3 + 8) = uVar2;
      if (*(int *)(lVar4 + -4) != 0) {
        pvVar6 = (void *)(lVar4 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
    }
    local_48 = *(int *)(param_1 + 5);
    if (local_48 != 0) {
      local_50 = "";
      if ((char *)param_1[4] != (char *)0x0) {
        local_50 = (char *)param_1[4];
      }
                    /* try { // try from 01173c2c to 01173c33 has its CatchHandler @ 01173d7c */
      uVar2 = FUN_0121b4a8(&local_50);
      local_50 = "until";
      local_48 = 5;
                    /* try { // try from 01173c4c to 01173c57 has its CatchHandler @ 01173d78 */
      lVar3 = FUN_008ad5b4(&local_60,&local_50);
      lVar4 = *(long *)(lVar3 + 8);
      *(undefined8 *)(lVar3 + 8) = uVar2;
      if (*(int *)(lVar4 + -4) != 0) {
        pvVar6 = (void *)(lVar4 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
    }
    local_48 = *(int *)(param_1 + 7);
    local_50 = "";
    if ((char *)param_1[6] != (char *)0x0) {
      local_50 = (char *)param_1[6];
    }
                    /* try { // try from 01173ccc to 01173cd3 has its CatchHandler @ 01173df4 */
    lVar3 = FUN_0121b4a8(&local_50);
    if (*(int *)(lStack_78 + -4) != 0) {
      pvVar6 = (void *)(lStack_78 + -8);
      lStack_78 = lVar3;
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      lVar3 = lStack_78;
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
        lVar3 = lStack_78;
      }
    }
    lStack_78 = lVar3;
    uVar10 = param_2[1];
    uVar7 = *param_2;
    uVar2 = param_2[2];
    param_2[1] = lStack_78;
    *param_2 = local_80;
    uVar8 = param_2[3];
    param_2[2] = local_70;
    uVar5 = param_2[4];
    param_2[3] = local_68;
    uVar9 = param_2[5];
    param_2[4] = local_60;
    param_2[5] = local_58;
    local_80 = uVar7;
    lStack_78 = uVar10;
    local_70 = uVar2;
    local_68 = uVar8;
    local_60 = uVar5;
    local_58 = uVar9;
    FUN_0122c6f4(&local_80);
  }
  return param_2;
}

