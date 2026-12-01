// rea decompile_all
// name: FUN_01170ee4
// address: 0x1170ee4
// body: available
// range: 0x1170ee4-0x11710c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01170ee4(long param_1,long *param_2,undefined8 param_3)

{
  long *__s1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  long *plVar7;
  uint uVar8;
  void *__s2;
  long lVar9;
  long lVar10;
  undefined1 auStack_88 [16];
  uint local_78 [2];
  undefined4 *local_70;
  undefined4 local_68;
  
  iVar3 = *(int *)(param_1 + 0x58);
  lVar9 = (long)iVar3;
  while( true ) {
    if (iVar3 == 0) {
      return;
    }
    lVar9 = lVar9 + -1;
    local_78[0] = 0x16;
    puVar5 = *(undefined8 **)(*(long *)(param_1 + 0x50) + lVar9 * 8);
    plVar7 = (long *)*puVar5;
    uVar4 = *(uint *)((long)plVar7 + -4);
    __s1 = (long *)&DAT_002bc31a;
    if (plVar7 != (long *)0x0) {
      __s1 = plVar7;
    }
    if ((uVar4 != 10) || (*__s1 != 0x68746f3a64697072 || (short)__s1[1] != 0x7265)) break;
    puVar6 = (undefined4 *)puVar5[1];
    local_70 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_70 = puVar6;
    }
    local_68 = puVar6[-1];
    FUN_0121c414(auStack_88,&local_70);
                    /* try { // try from 0117108c to 0117109b has its CatchHandler @ 011710c8 */
    FUN_006aa684(param_3,auStack_88,0);
    FUN_0121c4d4(auStack_88);
LAB_01170f3c:
    iVar3 = (int)lVar9;
  }
  lVar10 = 0x1a0;
LAB_01170fa4:
  __s2 = *(void **)((long)&PTR_LAB_013f5820 + lVar10);
                    /* try { // try from 01170fac to 01170fb7 has its CatchHandler @ 011710dc */
  uVar2 = __strlen_chk(__s2,0xffffffffffffffff);
  if ((uVar4 != (uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU))) ||
     ((0 < (int)uVar2 && (iVar3 = memcmp(__s1,__s2,(ulong)uVar4), iVar3 != 0)))) goto LAB_01170f9c;
  uVar2 = *(uint *)(param_2 + 1);
  uVar4 = 0;
  local_78[0] = *(uint *)((long)&PTR_LAB_013f5818 + lVar10);
  if (0 < (int)uVar2) {
    uVar8 = uVar2;
    do {
      uVar1 = uVar8 >> 1;
      if (*(uint *)(*param_2 + (long)(int)(uVar1 + uVar4) * 4) < local_78[0]) {
        uVar4 = uVar1 + uVar4 + 1;
        uVar1 = uVar8 + ~uVar1;
      }
      uVar8 = uVar1;
    } while (0 < (int)uVar1);
  }
  if ((uVar4 == uVar2) || (*(uint *)(*param_2 + (long)(int)uVar4 * 4) != local_78[0])) {
    if ((int)uVar2 < *(int *)((long)param_2 + 0xc)) {
      FUN_011792d0(param_2,uVar4,0,local_78,1);
    }
    else {
      FUN_011795b8(param_2,uVar4,0,local_78,1);
    }
  }
  goto LAB_01170f3c;
LAB_01170f9c:
  lVar10 = lVar10 + -0x10;
  if (lVar10 == 0) goto LAB_01170f3c;
  goto LAB_01170fa4;
}

