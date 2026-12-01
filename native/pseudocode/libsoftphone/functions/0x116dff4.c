// rea decompile_all
// name: FUN_0116dff4
// address: 0x116dff4
// body: available
// range: 0x116dff4-0x116e2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116dff4(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  void *__s;
  long *plVar7;
  int iVar8;
  undefined **local_a0;
  long lStack_98;
  code *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined3 uStack_7c;
  long *local_78;
  long local_70;
  int local_68;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  if ((*(uint *)(param_1 + 0x660) & 0xfffffffe) == 6) {
    return;
  }
  plVar6 = *(long **)(param_1 + 8);
  while ((iVar4 = (**(code **)(*plVar6 + 0x58))(), iVar4 == 4 &&
         (uVar5 = *(uint *)(param_1 + 0x98), *(uint *)(param_1 + 0x9c) != uVar5))) {
    uVar2 = *(uint *)(param_1 + 0x90);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar5 / uVar2;
    }
    plVar6 = (long *)(*(long *)(param_1 + 0x88) + (long)(int)(uVar5 - uVar3 * uVar2) * 0x10);
    local_70 = *plVar6;
    plVar7 = plVar6 + 1;
    local_68 = (int)*plVar7;
    uVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8),&local_70);
    if ((int)uVar5 < 1) {
      iVar4 = (int)*plVar7;
    }
    else {
      local_60 = *plVar6;
      local_58 = (int)*plVar7;
      local_50 = local_60 + (ulong)uVar5;
      local_48 = local_58 - uVar5;
      FUN_0104cd10(&local_60,&local_50);
      iVar4 = (int)*plVar7 - uVar5;
      *(int *)plVar7 = iVar4;
    }
    if (iVar4 != 0) break;
    plVar6 = *(long **)(param_1 + 8);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  }
  iVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x58))();
  if (iVar4 == 4) {
    if (*(int *)(param_1 + 0x9c) != *(int *)(param_1 + 0x98)) {
      local_80 = 0;
      uStack_7c = 0;
      local_a0 = &PTR_LAB_013f5688;
      local_90 = FUN_0116dff4;
      uStack_88 = 0;
      lStack_98 = param_1;
      local_78 = (long *)&local_a0;
                    /* try { // try from 0116e144 to 0116e14b has its CatchHandler @ 0116e2e0 */
      (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8),&local_a0);
      if (local_78 == (long *)0x0) {
        return;
      }
                    /* try { // try from 0116e15c to 0116e163 has its CatchHandler @ 0116e2dc */
      (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
      return;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x90);
    if (iVar4 != 0) {
      iVar8 = iVar4;
      while( true ) {
        iVar8 = iVar8 + -1;
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x88) + ((long)iVar4 + -1) * 0x10);
        *(int *)(param_1 + 0x90) = (int)((long)iVar4 + -1);
        __s = (void *)*puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        if (*(int *)((long)puVar1 + 0xc) != 0) {
          memset(__s,0,(long)*(int *)((long)puVar1 + 0xc));
          __s = (void *)*puVar1;
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
        *puVar1 = 0xffffffffffffffff;
        puVar1[1] = 0x3fffffff7fffffff;
        if (iVar8 == 0) break;
        iVar4 = *(int *)(param_1 + 0x90);
      }
    }
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  iVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x58))();
  if (((iVar4 == 4) && (*(int *)(param_1 + 0xd4) - 7U < 2)) &&
     (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0x98))) {
    (**(code **)(**(long **)(param_1 + 8) + 0x28))();
  }
  if (*(int *)(param_1 + 0x660) == 4) {
    uVar5 = *(uint *)(param_1 + 0x38);
    if (*(uint *)(param_1 + 0x3c) != uVar5) {
      uVar2 = *(uint *)(param_1 + 0x30);
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar5 / uVar2;
      }
      if (0x7ff < *(int *)(*(long *)(param_1 + 0x28) + (long)(int)(uVar5 - uVar3 * uVar2) * 0x10 + 8
                          )) goto LAB_0116e260;
    }
    FUN_0109f05c(param_1 + 0x6b8);
  }
LAB_0116e260:
  plVar6 = operator_new(0x20);
  *plVar6 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar6 + 1);
  plVar7 = *(long **)(param_1 + 200);
  *(long **)(param_1 + 200) = plVar6;
  *plVar6 = (long)&PTR_LAB_013f5740;
  plVar6[1] = (long)"/builds/master/acrobits/ali/src/ali_net_tls_socket_impl2.cpp";
  plVar6[2] = 0x3c70000003c;
  plVar6[3] = param_1;
  if ((plVar7 != plVar6) && (plVar7 != (long *)0x0)) {
    (**(code **)(*plVar7 + 8))();
  }
  return;
}

