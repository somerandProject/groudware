// rea decompile_all
// name: FUN_00e905c0
// address: 0xe905c0
// body: available
// range: 0xe905c0-0xe90783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e905c0(long param_1)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  void *local_40;
  long *local_38;
  
  if (*(long *)(param_1 + 0xf0) != 0) {
    lVar4 = param_1 + 0x248;
    if (*(char *)(param_1 + 0x398) != '\0') {
      lVar4 = param_1 + 0x2f0;
    }
    if ((((((*(int *)(lVar4 + 8) != 0 || *(int *)(lVar4 + 0x10) != 0) ||
           (*(short *)(lVar4 + 0x14) != 0)) || (*(short *)(lVar4 + 0x16) != 0)) ||
         ((*(short *)(lVar4 + 0x18) != 0 || (*(short *)(lVar4 + 0x1a) != 0)))) ||
        ((*(short *)(lVar4 + 0x1c) != 0 ||
         ((*(short *)(lVar4 + 0x1e) != 0 || (*(short *)(lVar4 + 0x20) != 0)))))) ||
       (*(short *)(lVar4 + 0x22) != 0)) {
      pvVar1 = operator_new(200);
                    /* try { // try from 00e9069c to 00e9069f has its CatchHandler @ 00e907f0 */
      FUN_00e94f90(pvVar1,param_1 + 0x228);
                    /* try { // try from 00e906a8 to 00e906b7 has its CatchHandler @ 00e907e0 */
      FUN_0121c350((long)pvVar1 + 0x10,param_1 + 0x238,0,0x7fffffff);
                    /* try { // try from 00e906bc to 00e906c3 has its CatchHandler @ 00e907d0 */
      FUN_00e3659c((long)pvVar1 + 0x20,lVar4);
      local_40 = pvVar1;
                    /* try { // try from 00e906c8 to 00e906cf has its CatchHandler @ 00e907bc */
      plVar2 = operator_new(0x50);
      *plVar2 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar2 + 1);
      plVar3 = *(long **)(param_1 + 0xf0);
      plVar2[8] = 0;
      *plVar2 = (long)&PTR_LAB_013e99d8;
      plVar2[4] = 0;
      plVar2[3] = 0;
      plVar2[6] = 0;
      plVar2[5] = 0;
      *(undefined8 *)((long)plVar2 + 0x37) = 0;
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 00e9071c to 00e9071f has its CatchHandler @ 00e90784 */
        lVar4 = (**(code **)(*plVar3 + 8))();
        plVar2[8] = lVar4;
      }
      local_40 = (void *)0x0;
      plVar2[9] = (long)pvVar1;
      plVar2[1] = (long)"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp";
      plVar2[2] = 0x3d50000003b;
                    /* try { // try from 00e90744 to 00e9074b has its CatchHandler @ 00e90794 */
      local_38 = plVar2;
      FUN_0109ecb0(param_1 + 0x400,&local_38);
      if (local_38 != (long *)0x0) {
        (**(code **)(*local_38 + 8))();
      }
      local_38 = (long *)0xffffffffffffffff;
      FUN_00e3f27c(&local_40);
    }
  }
  return;
}

