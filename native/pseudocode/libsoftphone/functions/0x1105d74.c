// rea decompile_all
// name: FUN_01105d74
// address: 0x1105d74
// body: available
// range: 0x1105d74-0x11060d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01105d74(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  void *pvVar9;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  char *local_80;
  undefined8 local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  
  lVar5 = (long)*(int *)(param_1 + 0x200) + -1;
  *(int *)(param_1 + 0x200) = (int)lVar5;
  plVar8 = *(long **)(*(long *)(param_1 + 0x1f8) + lVar5 * 0x10 + 8);
  if ((plVar8 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar3 == 1)) {
                    /* try { // try from 01105dcc to 01105dd3 has its CatchHandler @ 011060dc */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  if (*(int *)(param_1 + 0x840) == 0) {
    return;
  }
  plVar8 = operator_new(0x88);
  plVar11 = plVar8 + 2;
  *plVar11 = (long)plVar8 + 0x1c;
  *plVar8 = (long)&PTR_LAB_013f44a8;
  plVar8[1] = 0x100000001;
  plVar8[4] = 0;
  plVar8[3] = 0;
  plVar8[8] = 0;
  plVar8[7] = 0;
  plVar8[6] = 0;
  plVar8[5] = 0;
  plVar8[10] = 0;
  plVar8[9] = 0;
  plVar8[0xc] = 0;
  plVar8[0xb] = 0;
  plVar8[0xe] = 0;
  plVar8[0xd] = 0;
  *(undefined8 *)((long)plVar8 + 0x7f) = 0;
  *(undefined8 *)((long)plVar8 + 0x77) = 0;
  plVar8[4] = (long)plVar8 + 0x2c;
  *(undefined4 *)(plVar8 + 7) = 2;
                    /* try { // try from 01105e60 to 01105e67 has its CatchHandler @ 011060fc */
  lVar5 = FUN_0108f990(0);
  *(undefined4 *)(plVar8 + 0xb) = 0;
  plVar8[0xc] = 0;
  plVar8[0xd] = 0;
  *(undefined4 *)(plVar8 + 0xf) = 0;
  *(undefined1 *)((long)plVar8 + 0x5c) = 0;
  plVar8[9] = lVar5;
  plVar8[10] = (long)plVar8 + 0x5c;
  *(undefined1 *)((long)plVar8 + 0x7c) = 0;
  plVar8[0xe] = (long)plVar8 + 0x7c;
  local_78 = 0x16a00000039;
  local_80 = "/builds/master/acrobits/ali/src/ali_net_sentry_client.cpp";
                    /* try { // try from 01105ea8 to 01105eb3 has its CatchHandler @ 011060f8 */
  local_70 = plVar11;
  local_68 = plVar8;
  FUN_0109b8dc(&local_60,&local_80);
  FUN_0121cd54(plVar11,&local_60,0,0x7fffffff);
  FUN_0121c4d4(&local_60);
                    /* try { // try from 01105ed0 to 01105ed3 has its CatchHandler @ 011060f4 */
  lVar5 = FUN_01237360();
  plVar8[6] = lVar5;
  *(undefined4 *)(plVar8 + 7) = 3;
  local_60 = (long *)0x27a312;
  local_58 = (long *)CONCAT44(local_58._4_4_,0x17);
                    /* try { // try from 01105ef8 to 01105eff has its CatchHandler @ 011060f0 */
  FUN_0121cc9c(plVar8 + 10,&local_60);
  if (*(int *)(param_1 + 0x840) == 0) {
LAB_01105fc0:
    local_60 = plVar11;
    local_58 = plVar8;
  }
  else {
    lVar5 = 0;
    uVar12 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x838) + lVar5);
      plVar7 = (long *)*puVar1;
      uVar2 = *(undefined4 *)(puVar1 + 1);
      local_60 = (long *)&DAT_002bc31a;
      if (plVar7 != (long *)0x0) {
        local_60 = plVar7;
      }
      local_58 = (long *)CONCAT44(local_58._4_4_,*(undefined4 *)((long)plVar7 + -4));
                    /* try { // try from 01105f40 to 01105f53 has its CatchHandler @ 01106120 */
      uVar4 = FUN_008ad5b4(plVar8 + 0xc,&local_60);
      FUN_0121e980(uVar4,uVar2);
      uVar10 = *(uint *)(param_1 + 0x840);
      uVar6 = (ulong)uVar10;
      uVar12 = uVar12 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar12 != uVar6);
    if (uVar10 == 0) goto LAB_01105fc0;
    while( true ) {
      uVar10 = uVar10 - 1;
      lVar5 = (long)(int)uVar6 + -1;
      *(int *)(param_1 + 0x840) = (int)lVar5;
      lVar5 = *(long *)(*(long *)(param_1 + 0x838) + lVar5 * 0x10);
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar9 = (void *)(lVar5 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar3 == 1) {
          operator_delete__(pvVar9);
        }
      }
      if (uVar10 == 0) break;
      uVar6 = (ulong)*(uint *)(param_1 + 0x840);
    }
    local_60 = local_70;
    local_58 = local_68;
    if (local_68 == (long *)0x0) goto LAB_01105fe0;
  }
  FUN_013a0a00(1,local_58 + 1);
LAB_01105fe0:
  if (*(int *)(param_1 + 0x200) < *(int *)(param_1 + 0x204)) {
                    /* try { // try from 01105ff4 to 01106017 has its CatchHandler @ 011060e0 */
    FUN_01107bbc(param_1 + 0x1f8,0,0,&local_60);
  }
  else {
    FUN_01107d58(param_1 + 0x1f8,0,0,&local_60);
  }
  plVar8 = local_58;
  if ((local_58 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar3 == 1)) {
                    /* try { // try from 0110603c to 01106043 has its CatchHandler @ 011060d8 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  plVar8 = local_68;
  if ((local_68 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar3 == 1)) {
                    /* try { // try from 0110608c to 01106093 has its CatchHandler @ 011060d4 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  return;
}

