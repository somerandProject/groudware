// rea decompile_all
// name: FUN_011840b0
// address: 0x11840b0
// body: available
// range: 0x11840b0-0x118452b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1184318 to 0x1184e44 FUN_01184e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1184484 to 0x11849e8 FUN_011849e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1184528 to 0x11852f0 FUN_011852f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011840b0(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long *local_e8;
  long *local_e0;
  undefined **local_d8;
  long lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined3 uStack_b4;
  undefined ***local_b0;
  undefined1 auStack_a7 [32];
  undefined1 auStack_87 [55];
  long local_50;
  undefined4 local_48;
  undefined1 *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  switch(*(undefined4 *)(param_1 + 0xc4)) {
  case 0:
    FUN_011845f8(param_1);
    FUN_01184714(param_1 + 0x60);
    if (*(int *)(param_1 + 0xe8) != 0) {
      iVar1 = *(int *)(param_1 + 0xe8) + -1;
      *(int *)(param_1 + 0xe8) = iVar1;
      FUN_0121c4d4(*(long *)(param_1 + 0xe0) + (long)iVar1 * 0x30 + 0x20);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)*(int *)(param_1 + 0xe8) + -1;
        *(int *)(param_1 + 0xe8) = (int)lVar4;
        FUN_0121c4d4(*(long *)(param_1 + 0xe0) + lVar4 * 0x30 + 0x20);
      }
    }
    FUN_0119d1b0(&local_d8);
    local_50 = param_1 + 0x101;
    local_40 = (undefined1 *)((long)&local_c8 + 1);
    *(long *)(param_1 + 0xf8) = lStack_d0;
    *(undefined ***)(param_1 + 0xf0) = local_d8;
    *(undefined1 *)(param_1 + 0x100) = (undefined1)local_c8;
    local_48 = 0x20;
    uStack_38 = 0x20;
    FUN_0070e68c(&local_50,&local_40);
    local_50 = param_1 + 0x121;
    local_40 = auStack_a7;
    local_48 = 0x20;
    uStack_38 = 0x20;
    FUN_0070e68c(&local_50,&local_40);
    local_50 = param_1 + 0x141;
    local_40 = auStack_87;
    local_48 = 0x30;
    uStack_38 = 0x30;
    FUN_0070e68c(&local_50,&local_40);
    FUN_0119d1c0(&local_d8);
    (**(code **)(**(long **)(param_1 + 0x4c0) + 0x20))();
    FUN_011b4ba8(param_1 + 0x4c8);
    pvVar5 = *(void **)(param_1 + 0x610);
    *(undefined8 *)(param_1 + 0x610) = 0;
    *(undefined2 *)(param_1 + 0x608) = 0xffff;
    if (pvVar5 != (void *)0x0) {
      FUN_01189ffc(pvVar5);
      operator_delete(pvVar5);
    }
    break;
  case 1:
    FUN_01184830(param_1);
    FUN_011849e8(param_1);
    return;
  case 2:
    lVar4 = *(long *)(param_1 + 0x610);
    FUN_0109b820(&local_40);
    uStack_b4 = 0;
    uStack_b8 = 0;
    local_d8 = &PTR_LAB_013f5b88;
    local_b0 = &local_d8;
    local_c8 = &LAB_01184b94;
    uStack_c0 = 0;
    lStack_d0 = param_1;
                    /* try { // try from 01184150 to 01184157 has its CatchHandler @ 011845d4 */
    plVar2 = operator_new(0x48);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_LAB_013ccaa8;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_b0 != (undefined ***)0x0) {
                    /* try { // try from 011841a4 to 011841a7 has its CatchHandler @ 01184544 */
      lVar3 = (*(code *)(*local_b0)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[2] = CONCAT44(uStack_34,uStack_38);
    plVar2[1] = (long)local_40;
                    /* try { // try from 011841bc to 011841c7 has its CatchHandler @ 0118455c */
    local_e0 = plVar2;
    FUN_0109ed60(lVar4 + 0x228,&local_e0,15000);
    if (local_e0 != (long *)0x0) {
      (**(code **)(*local_e0 + 8))();
    }
    local_e0 = (long *)0xffffffffffffffff;
    (**(code **)(**(long **)(param_1 + 0x4c0) + 0x10))();
    FUN_011b4488(param_1 + 0x4c8,**(undefined2 **)(param_1 + 0x610),
                 (*(undefined2 **)(param_1 + 0x610))[1]);
    FUN_01184c24(param_1);
    break;
  case 4:
    lVar4 = *(long *)(param_1 + 0x610);
    FUN_0109b820(&local_40);
    uStack_b4 = 0;
    uStack_b8 = 0;
    local_d8 = &PTR_LAB_013f5b88;
    local_b0 = &local_d8;
    local_c8 = &LAB_01184b94;
    uStack_c0 = 0;
    lStack_d0 = param_1;
                    /* try { // try from 01184250 to 01184257 has its CatchHandler @ 011845b4 */
    plVar2 = operator_new(0x48);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_LAB_013ccaa8;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_b0 != (undefined ***)0x0) {
                    /* try { // try from 011842a4 to 011842a7 has its CatchHandler @ 0118452c */
      lVar3 = (*(code *)(*local_b0)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[2] = CONCAT44(uStack_34,uStack_38);
    plVar2[1] = (long)local_40;
                    /* try { // try from 011842bc to 011842c7 has its CatchHandler @ 01184588 */
    local_e8 = plVar2;
    FUN_0109ed60(lVar4 + 0x228,&local_e8,15000);
    if (local_e8 != (long *)0x0) {
      (**(code **)(*local_e8 + 8))();
    }
    break;
  case 5:
    pvVar5 = *(void **)(param_1 + 0x610);
    *(undefined8 *)(param_1 + 0x610) = 0;
    if (pvVar5 != (void *)0x0) {
      FUN_01189ffc(pvVar5);
      operator_delete(pvVar5);
    }
    FUN_01184e44(param_1);
    return;
  case 6:
  case 7:
  case 8:
    lVar4 = *(long *)(param_1 + 0x610);
    if (lVar4 != 0) {
      pvVar5 = *(void **)(lVar4 + 0x100);
      if (pvVar5 != (void *)0x0) {
        if (*(char *)((long)pvVar5 + 0x28) == '\0') {
          *(undefined8 *)(lVar4 + 0x100) = 0;
          FUN_0118d4c8(pvVar5);
          operator_delete(pvVar5);
        }
        else {
          FUN_0109f158((long)pvVar5 + 0x10);
        }
      }
      pvVar5 = *(void **)(*(long *)(param_1 + 0x610) + 0x108);
      if (pvVar5 != (void *)0x0) {
        if (*(char *)((long)pvVar5 + 0x28) == '\0') {
          *(undefined8 *)(*(long *)(param_1 + 0x610) + 0x108) = 0;
          FUN_0118ef64(pvVar5);
          operator_delete(pvVar5);
        }
        else {
          FUN_0109f158((long)pvVar5 + 0x10);
        }
      }
    }
    FUN_0109f158(param_1 + 0x4f8);
    if (*(int *)(param_1 + 0xc4) != 6) {
      FUN_0109f158(param_1 + 0x570);
    }
    FUN_0109f158(param_1 + 0x1a8);
    FUN_0109f158(param_1 + 0x220);
    FUN_0109f158(param_1 + 0x48);
    FUN_0109f158(param_1 + 0x90);
    FUN_01185150(param_1);
    FUN_011852f0(param_1);
    return;
  }
  return;
}

