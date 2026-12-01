// rea decompile_all
// name: FUN_00cb04c8
// address: 0xcb04c8
// body: available
// range: 0xcb04c8-0xcb058f inclusive
// range: 0xcb0594-0xcb089f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcb058c to 0xcb08e4 FUN_00cb08e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb04c8(long *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined **local_e0;
  long *plStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined3 uStack_bc;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  long *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((int)param_1[1] != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 1) = 1;
  FUN_0109f05c(param_1 + 2);
  if ((int)param_1[1] == 3) {
    plVar3 = (long *)param_1[0x18];
    param_1[0x18] = 0;
    if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb0530 to 00cb0537 has its CatchHandler @ 00cb0590 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    FUN_0109f158(param_1 + 0x15);
  }
  if (*(char *)(*param_1 + 0x70) == '\0') {
    FUN_00cb08e4(param_1);
    return;
  }
  plVar3 = operator_new(0xa8);
  *plVar3 = (long)plVar3 + 0xc;
  plVar3[1] = 0;
  plVar4 = plVar3 + 2;
  *plVar4 = (long)plVar3 + 0x1c;
  plVar3[5] = 0;
  plVar3[3] = 0;
  plVar3[4] = (long)plVar3 + 0x2c;
  plVar3[9] = 0;
  plVar3[8] = 0;
  plVar3[0xb] = 0;
  plVar3[10] = 0;
  plVar3[10] = (long)plVar3 + 0x5c;
  plVar3[0xc] = (long)plVar3 + 0x6c;
  plVar3[0xd] = 0;
  plVar3[7] = 0;
  plVar3[6] = 0;
  plVar3[0xe] = (long)plVar3 + 0x7c;
  plVar3[0xf] = 0;
  plVar3[0x11] = 0;
  plVar3[0x10] = 0;
  plVar3[0x13] = 0;
  plVar3[0x12] = 0;
  local_40 = (long *)&DAT_0029bc14;
  plVar3[0x14] = 0;
  uStack_38 = 3;
                    /* try { // try from 00cb061c to 00cb0623 has its CatchHandler @ 00cb08cc */
  local_a8 = plVar3;
  FUN_0121cc9c(plVar3,&local_40);
  lVar5 = *param_1;
  local_40 = (long *)0x0;
  uStack_98 = 0x4e;
  local_a0 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services/BusyLampField/AvailableUsers";
  uStack_58 = CONCAT44(uStack_94,0x4e);
  uStack_38 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_60 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services/BusyLampField/AvailableUsers";
                    /* try { // try from 00cb0654 to 00cb06bf has its CatchHandler @ 00cb08d0 */
  FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
  uStack_68 = CONCAT44(uStack_34,uStack_38);
  local_70 = local_40;
  FUN_0117db64(plVar4,&local_70);
  puVar2 = *(undefined4 **)(lVar5 + 0x28);
  local_78 = *(undefined4 *)(lVar5 + 0x30);
  uStack_88 = CONCAT44(uStack_44,uStack_48);
  local_80 = &DAT_002bc31a;
  if (puVar2 != (undefined4 *)0x0) {
    local_80 = puVar2;
  }
  local_90 = local_50;
  FUN_0117d7a0(plVar4,&local_80,&local_90);
  FUN_0117dc58(plVar4,&local_a0);
  local_a8 = (void *)0x0;
  local_e0 = &PTR_FUN_013e3690;
  local_c0 = 0;
  uStack_bc = 0;
  local_d0 = &LAB_00cb11fc;
  uStack_c8 = 0;
                    /* try { // try from 00cb06f0 to 00cb06ff has its CatchHandler @ 00cb08b4 */
  plStack_d8 = param_1;
  local_b8 = (long *)&local_e0;
  local_b0 = plVar3;
  FUN_00cb7b7c(&local_40,*param_1,&local_b0,&local_e0);
  plVar3 = local_40;
  local_40 = (long *)0x0;
  plVar4 = (long *)param_1[0x18];
  param_1[0x18] = (long)plVar3;
  if (plVar4 != (long *)0x0) {
    iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1);
    if (iVar1 == 1) {
                    /* try { // try from 00cb0730 to 00cb0737 has its CatchHandler @ 00cb08ac */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    plVar3 = local_40;
    if ((local_40 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_40 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb0780 to 00cb0787 has its CatchHandler @ 00cb08a4 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00cb07bc to 00cb07c3 has its CatchHandler @ 00cb08b0 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  plVar3 = local_b0;
  if (local_b0 != (long *)0x0) {
    FUN_00cae444(local_b0);
    operator_delete(plVar3);
  }
  local_b0 = (long *)0xffffffffffffffff;
  if ((param_1[0x18] == 0) && ((int)param_1[1] != 3)) {
    *(undefined4 *)(param_1 + 1) = 3;
                    /* try { // try from 00cb0808 to 00cb080b has its CatchHandler @ 00cb08a8 */
    FUN_0109f05c(param_1 + 2);
    if ((int)param_1[1] == 3) {
      plVar3 = (long *)param_1[0x18];
      param_1[0x18] = 0;
      if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb0840 to 00cb0847 has its CatchHandler @ 00cb08a0 */
        (**(code **)(*plVar3 + 0x10))(plVar3);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
                    /* try { // try from 00cb0870 to 00cb0873 has its CatchHandler @ 00cb08a8 */
      FUN_0109f158(param_1 + 0x15);
    }
  }
  plVar3 = local_a8;
  if (local_a8 != (void *)0x0) {
    FUN_00cae444(local_a8);
    operator_delete(plVar3);
  }
  return;
}

