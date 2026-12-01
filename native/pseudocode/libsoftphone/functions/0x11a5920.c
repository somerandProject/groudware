// rea decompile_all
// name: FUN_011a5920
// address: 0x11a5920
// body: available
// range: 0x11a5920-0x11a5b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a5920(long param_1)

{
  void *__s;
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined **local_90;
  long local_88;
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  long *local_68;
  
  lVar4 = *(long *)(param_1 + 8);
  if (*(int *)(lVar4 + 0x2c) != *(int *)(lVar4 + 0x28)) {
    iVar3 = *(int *)(param_1 + 0x40);
    if (iVar3 != 0) {
      iVar5 = iVar3;
      while( true ) {
        iVar5 = iVar5 + -1;
        lVar6 = *(long *)(param_1 + 0x38) + ((long)iVar3 + -1) * 0x18;
        *(int *)(param_1 + 0x40) = (int)((long)iVar3 + -1);
        puVar7 = (undefined8 *)(lVar6 + 8);
        __s = (void *)*puVar7;
        *(undefined4 *)(lVar6 + 0x10) = 0;
        if (*(int *)(lVar6 + 0x14) != 0) {
          memset(__s,0,(long)*(int *)(lVar6 + 0x14));
          __s = (void *)*puVar7;
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
        *puVar7 = 0xffffffffffffffff;
        *(undefined8 *)(lVar6 + 0x10) = 0x3fffffff7fffffff;
        if (iVar5 == 0) break;
        iVar3 = *(int *)(param_1 + 0x40);
      }
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
    FUN_011a6004();
    if (*(int *)(lVar4 + 0x20) != 0) {
      iVar3 = *(int *)(lVar4 + 0x20) + -1;
      *(int *)(lVar4 + 0x20) = iVar3;
      FUN_00d8fbc0(*(long *)(lVar4 + 0x18) + (long)iVar3 * 0xac);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar6 = (long)*(int *)(lVar4 + 0x20) + -1;
        *(int *)(lVar4 + 0x20) = (int)lVar6;
        FUN_00d8fbc0(*(long *)(lVar4 + 0x18) + lVar6 * 0xac);
      }
    }
    *(undefined8 *)(lVar4 + 0x28) = 0;
    lVar6 = *(long *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x28);
    if (*(int *)(lVar6 + 0x8c) == *(int *)(lVar6 + 0x88)) {
      local_90 = *(undefined ***)(param_1 + 0x38);
      local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_1 + 0x40));
      FUN_011a75d0(lVar6 + 0x78,&local_90);
      *(undefined8 *)(lVar6 + 0x88) = *(undefined8 *)(param_1 + 0x48);
      FUN_0109f05c(lVar6 + 0xa8);
    }
    FUN_011a6de0(param_1);
  }
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f6430;
  local_80 = FUN_011a5920;
  uStack_78 = 0;
  local_88 = param_1;
  local_68 = (long *)&local_90;
                    /* try { // try from 011a5ab8 to 011a5abf has its CatchHandler @ 011a5b78 */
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
  if (local_68 != (long *)0x0) {
                    /* try { // try from 011a5b0c to 011a5b0f has its CatchHandler @ 011a5b68 */
    lVar6 = (**(code **)(*local_68 + 0x10))();
    plVar1[8] = lVar6;
  }
  plVar1[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_handshake_transport.cpp";
  plVar1[2] = 0x34900000048;
  plVar2 = *(long **)(lVar4 + 0x58);
  *(long **)(lVar4 + 0x58) = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
  return;
}

