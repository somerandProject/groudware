// rea decompile_all
// name: FUN_011b5a54
// address: 0x11b5a54
// body: available
// range: 0x11b5a54-0x11b5bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b5a54(long param_1)

{
  undefined8 *puVar1;
  void *__s;
  long *plVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  undefined **local_70;
  long lStack_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  iVar5 = *(int *)(param_1 + 0x68);
  if (iVar5 != 0) {
    iVar6 = iVar5;
    while( true ) {
      iVar6 = iVar6 + -1;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x60) + ((long)iVar5 + -1) * 0x10);
      *(int *)(param_1 + 0x68) = (int)((long)iVar5 + -1);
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
      if (iVar6 == 0) break;
      iVar5 = *(int *)(param_1 + 0x68);
    }
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  uStack_4c = 0;
  local_70 = &PTR_LAB_013f6698;
  uStack_50 = 0;
  local_60 = FUN_011b5a54;
  uStack_58 = 0;
  lStack_68 = param_1;
  local_48 = (long *)&local_70;
                    /* try { // try from 011b5b0c to 011b5b13 has its CatchHandler @ 011b5bd0 */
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
  if (local_48 != (long *)0x0) {
                    /* try { // try from 011b5b60 to 011b5b63 has its CatchHandler @ 011b5bb8 */
    lVar3 = (**(code **)(*local_48 + 0x10))();
    plVar2[8] = lVar3;
  }
  plVar4 = *(long **)(param_1 + 0xa0);
  *(long **)(param_1 + 0xa0) = plVar2;
  plVar2[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_record.cpp";
  plVar2[2] = 0x22e0000003b;
  if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}

