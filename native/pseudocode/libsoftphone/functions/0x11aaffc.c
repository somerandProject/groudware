// rea decompile_all
// name: FUN_011aaffc
// address: 0x11aaffc
// body: available
// range: 0x11aaffc-0x11ab217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011aaffc(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  void *__s;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  int local_120 [4];
  undefined1 auStack_110 [160];
  
  lVar7 = param_1 + 0x168;
  lVar5 = **(long **)(param_1 + 8);
  iVar4 = *(int *)(lVar5 + 0x10);
  iVar6 = *(int *)(lVar5 + 0x14);
  FUN_011ab7a4(local_120,lVar7,*(undefined4 *)(param_1 + 0x10));
  if (local_120[0] != 0) {
    do {
      uVar1 = *(undefined4 *)(param_1 + 0x168);
      cVar2 = *(char *)(param_1 + 0x170);
      FUN_011ab33c(local_120,lVar7,*(undefined4 *)(param_1 + 0x10));
                    /* try { // try from 011ab084 to 011ab08b has its CatchHandler @ 011ab218 */
      if ((local_120[0] != 1) || (cVar3 = FUN_0119ef44(auStack_110), cVar3 != '\0')) {
        *(undefined4 *)(param_1 + 0x120) = 0;
        *(undefined4 *)(param_1 + 0x128) = 0;
        *(undefined1 *)(param_1 + 300) = 0xff;
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined4 *)(param_1 + 0x148) = 0;
        *(undefined4 *)(param_1 + 0xf0) = 0;
        *(undefined4 *)(param_1 + 0xf8) = 0;
        *(undefined1 *)(param_1 + 0xfc) = 0xff;
        *(undefined4 *)(param_1 + 0x108) = 0;
        *(undefined4 *)(param_1 + 0x118) = 0;
        *(undefined4 *)(param_1 + 0xc0) = 0;
        *(undefined4 *)(param_1 + 200) = 0;
        *(undefined1 *)(param_1 + 0xcc) = 0xff;
        *(undefined4 *)(param_1 + 0xd8) = 0;
        *(undefined4 *)(param_1 + 0xe8) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined1 *)(param_1 + 0x9c) = 0xff;
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined1 *)(param_1 + 0x6c) = 0xff;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x150) = 0;
        *(undefined1 *)(param_1 + 0x154) = 0xff;
        *(undefined4 *)(param_1 + 0x160) = 0;
        *(undefined4 *)(param_1 + 0x50) = uVar1;
        *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x168);
        *(bool *)(param_1 + 0x58) = cVar2 != '\0' && *(char *)(param_1 + 0x170) == '\0';
      }
                    /* try { // try from 011ab128 to 011ab133 has its CatchHandler @ 011ab21c */
      FUN_0118ea28(lVar5,local_120);
      FUN_00d8fbc0(local_120);
      FUN_011ab7a4(local_120,lVar7,*(undefined4 *)(param_1 + 0x10));
    } while (local_120[0] != 0);
  }
  if (*(int *)(lVar5 + 0x14) - *(int *)(lVar5 + 0x10) != iVar6 - iVar4) {
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 != 0) {
      iVar6 = iVar4;
      while( true ) {
        iVar6 = iVar6 + -1;
        lVar7 = *(long *)(param_1 + 0x38) + ((long)iVar4 + -1) * 0x18;
        *(int *)(param_1 + 0x40) = (int)((long)iVar4 + -1);
        puVar8 = (undefined8 *)(lVar7 + 8);
        __s = (void *)*puVar8;
        *(undefined4 *)(lVar7 + 0x10) = 0;
        if (*(int *)(lVar7 + 0x14) != 0) {
          memset(__s,0,(long)*(int *)(lVar7 + 0x14));
          __s = (void *)*puVar8;
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
        *puVar8 = 0xffffffffffffffff;
        *(undefined8 *)(lVar7 + 0x10) = 0x3fffffff7fffffff;
        if (iVar6 == 0) break;
        iVar4 = *(int *)(param_1 + 0x40);
      }
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
    FUN_0109ef70(param_1 + 0x18);
    (**(code **)**(undefined8 **)(lVar5 + 0x40))();
  }
  return;
}

