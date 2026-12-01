// rea decompile_all
// name: FUN_010d72f0
// address: 0x10d72f0
// body: available
// range: 0x10d72f0-0x10d7437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d741c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d72f0(long *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  void *pvVar4;
  void *__s;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar4 = operator_new__((long)param_2 * 0x30);
  uVar3 = *(uint *)(param_1 + 1);
  __s = (void *)*param_1;
  if (uVar3 == 0) {
    *param_1 = (long)pvVar4;
    iVar5 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_1 + 1) = 0;
    *(int *)((long)param_1 + 0xc) = param_2;
  }
  else {
    lVar7 = 0;
    iVar6 = 0;
    do {
      puVar1 = (undefined8 *)((long)__s + lVar7);
      puVar2 = (undefined8 *)((long)pvVar4 + lVar7);
      uVar9 = *(undefined8 *)((long)puVar1 + 0x12);
      uVar8 = *(undefined8 *)((long)puVar1 + 10);
      uVar11 = puVar1[1];
      uVar10 = *puVar1;
      *(undefined4 *)(puVar2 + 5) = 0;
      *(undefined1 *)((long)puVar2 + 0x2c) = 0;
      *(undefined8 *)((long)puVar2 + 0x12) = uVar9;
      *(undefined8 *)((long)puVar2 + 10) = uVar8;
      puVar2[1] = uVar11;
      *puVar2 = uVar10;
      puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
      FUN_0121c688(puVar2 + 4,puVar1 + 4);
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 0x30;
    } while ((ulong)uVar3 * 0x30 != lVar7);
    __s = (void *)*param_1;
    *param_1 = (long)pvVar4;
    lVar7 = param_1[1];
    iVar5 = *(int *)((long)param_1 + 0xc);
    *(int *)(param_1 + 1) = iVar6;
    *(int *)((long)param_1 + 0xc) = param_2;
    if ((int)lVar7 != 0) {
      iVar6 = (int)lVar7 + -1;
      FUN_0121c4d4((long)__s + (long)iVar6 * 0x30 + 0x20);
      if (iVar6 != 0) {
        lVar7 = (long)__s + (long)iVar6 * 0x30 + -0x10;
        do {
          FUN_0121c4d4(lVar7);
          iVar6 = iVar6 + -1;
          lVar7 = lVar7 + -0x30;
        } while (iVar6 != 0);
      }
    }
  }
  if (iVar5 != 0) {
    memset(__s,0,(long)(iVar5 * 0x30));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

