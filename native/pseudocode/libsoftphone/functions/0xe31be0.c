// rea decompile_all
// name: FUN_00e31be0
// address: 0xe31be0
// body: available
// range: 0xe31be0-0xe31e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e31be0(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  undefined8 local_88;
  void *local_78;
  void *local_70;
  long *local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar1 = *param_1;
  local_48 = 6;
  lVar6 = *(long *)(param_1[1] + 0xb0);
  local_50 = "method";
  lVar2 = FUN_008ad5b4(*(long *)(param_1[1] + 0x30) + 0x20,&local_50);
  piVar5 = *(int **)(lVar2 + 8);
  if ((piVar5[-1] != 6) || (*piVar5 != 0x49564e49 || (short)piVar5[1] != 0x4554)) goto LAB_00e31d9c;
  local_58 = 4;
  local_60 = &DAT_002984e6;
  lVar2 = FUN_008ad5b4(*param_2 + 0x20,&local_60);
  if (**(char **)(lVar2 + 8) != '2') goto LAB_00e31d9c;
  pvVar10 = (void *)*param_2;
  if (*(int *)(param_1[1] + 100) == 0) {
    pvVar3 = operator_new(0x30);
                    /* try { // try from 00e31cc8 to 00e31ccf has its CatchHandler @ 00e31e4c */
    FUN_0122c3d4(pvVar3,pvVar10);
    pvVar7 = *(void **)(lVar6 + 0x128);
    *(void **)(lVar6 + 0x128) = pvVar3;
    if (pvVar7 != pvVar3) goto LAB_00e31ce0;
  }
  else {
    *param_2 = 0;
    pvVar7 = *(void **)(lVar6 + 0x128);
    *(void **)(lVar6 + 0x128) = pvVar10;
    if (pvVar7 != pvVar10) {
LAB_00e31ce0:
      if (pvVar7 != (void *)0x0) {
        FUN_0122c6f4(pvVar7);
        operator_delete(pvVar7);
      }
    }
  }
  FUN_00e188e8(&local_68,uVar1,lVar6,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined8 *)(lVar6 + 0x128));
  plVar4 = local_68;
  local_68 = (long *)0x0;
  plVar8 = *(long **)(lVar6 + 0x130);
  *(long **)(lVar6 + 0x130) = plVar4;
  if ((plVar8 != plVar4) && (plVar8 != (long *)0x0)) {
    FUN_0122c6f4(plVar8);
    operator_delete(plVar8);
    plVar4 = local_68;
    if (local_68 != (long *)0x0) {
      FUN_0122c6f4(local_68);
      operator_delete(plVar4);
    }
  }
  uVar9 = *(undefined8 *)(lVar6 + 0x130);
  pvVar10 = operator_new(0x30);
                    /* try { // try from 00e31d64 to 00e31d6b has its CatchHandler @ 00e31e64 */
  FUN_0122c3d4(pvVar10,uVar9);
                    /* try { // try from 00e31d70 to 00e31d7b has its CatchHandler @ 00e31e58 */
  local_70 = pvVar10;
  FUN_00e1a014(uVar1,&local_70);
  pvVar10 = local_70;
  if (local_70 != (void *)0x0) {
    FUN_0122c6f4(local_70);
    operator_delete(pvVar10);
  }
  local_70 = (void *)0xffffffffffffffff;
LAB_00e31d9c:
  lVar2 = param_1[1];
  local_78 = *(void **)(lVar2 + 0x48);
  if (local_78 != (void *)0x0) {
    *(undefined8 *)(lVar2 + 0x48) = 0;
    local_88 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    local_91 = 0;
    uStack_90 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    local_c1 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
                    /* try { // try from 00e31dd0 to 00e31de7 has its CatchHandler @ 00e31e78 */
    FUN_00e1a6d4(&local_68,uVar1,*(undefined8 *)(lVar2 + 0xb0),&local_78,&local_b0,&local_e0);
    plVar4 = *(long **)(*(long *)(param_1[1] + 0xb0) + 0x180);
    *(long **)(*(long *)(param_1[1] + 0xb0) + 0x180) = local_68;
    if ((plVar4 != local_68) && (plVar4 != (long *)0x0)) {
      (**(code **)(*plVar4 + 8))();
    }
    pvVar10 = local_78;
    if (local_78 != (void *)0x0) {
      FUN_0122c6f4(local_78);
      operator_delete(pvVar10);
    }
  }
  return;
}

