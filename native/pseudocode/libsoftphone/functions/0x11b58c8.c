// rea decompile_all
// name: FUN_011b58c8
// address: 0x11b58c8
// body: available
// range: 0x11b58c8-0x11b5a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b58c8(long param_1)

{
  void *__s;
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined **local_80;
  long lStack_78;
  code *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  long *local_58;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar5 = *(long *)(param_1 + 0x18) + ((long)iVar3 + -1) * 0x18;
      *(int *)(param_1 + 0x20) = (int)((long)iVar3 + -1);
      puVar6 = (undefined8 *)(lVar5 + 8);
      __s = (void *)*puVar6;
      *(undefined4 *)(lVar5 + 0x10) = 0;
      if (*(int *)(lVar5 + 0x14) != 0) {
        memset(__s,0,(long)*(int *)(lVar5 + 0x14));
        __s = (void *)*puVar6;
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      *puVar6 = 0xffffffffffffffff;
      *(undefined8 *)(lVar5 + 0x10) = 0x3fffffff7fffffff;
      if (iVar4 == 0) break;
      iVar3 = *(int *)(param_1 + 0x20);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  uStack_5c = 0;
  local_80 = &PTR_LAB_013f6698;
  uStack_60 = 0;
  local_70 = FUN_011b58c8;
  uStack_68 = 0;
  lStack_78 = param_1;
  local_58 = (long *)&local_80;
                    /* try { // try from 011b5984 to 011b598b has its CatchHandler @ 011b5a40 */
  plVar1 = operator_new(0x48);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  plVar1[8] = 0;
  *plVar1 = (long)&PTR_LAB_013ccaa8;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_58 != (long *)0x0) {
                    /* try { // try from 011b59d8 to 011b59db has its CatchHandler @ 011b5a30 */
    lVar5 = (**(code **)(*local_58 + 0x10))();
    plVar1[8] = lVar5;
  }
  plVar2 = *(long **)(param_1 + 0x58);
  *(long **)(param_1 + 0x58) = plVar1;
  plVar1[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_record.cpp";
  plVar1[2] = 0x1530000003b;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
  return;
}

