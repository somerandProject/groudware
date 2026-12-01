// rea decompile_all
// name: FUN_00b3c7c0
// address: 0xb3c7c0
// body: available
// range: 0xb3c7c0-0xb3c907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb3c8e8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3c7c0(long *param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  void *pvVar4;
  void *__s;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  pvVar4 = operator_new__((long)param_2 * 0x18);
  uVar3 = *(uint *)(param_1 + 1);
  __s = (void *)*param_1;
  if (uVar3 == 0) {
    *param_1 = (long)pvVar4;
    iVar6 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_1 + 1) = 0;
    *(int *)((long)param_1 + 0xc) = param_2;
  }
  else {
    lVar8 = 0;
    iVar7 = 0;
    do {
      puVar1 = (undefined8 *)((long)pvVar4 + lVar8);
      lVar2 = (long)__s + lVar8;
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 *)((long)puVar1 + 0xc) = 0;
      *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
      FUN_0121c688(puVar1,lVar2);
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 0x18;
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(lVar2 + 0x10);
    } while ((ulong)uVar3 * 0x18 != lVar8);
    __s = (void *)*param_1;
    *param_1 = (long)pvVar4;
    lVar8 = param_1[1];
    iVar6 = *(int *)((long)param_1 + 0xc);
    *(int *)(param_1 + 1) = iVar7;
    *(int *)((long)param_1 + 0xc) = param_2;
    if ((int)lVar8 != 0) {
      uVar5 = (long)(int)lVar8 - 1;
      FUN_0121c4d4((void *)((long)__s + uVar5 * 0x18));
      if ((int)uVar5 != 0) {
        pvVar4 = (void *)((long)__s + uVar5 * 0x18);
        do {
          pvVar4 = (void *)((long)pvVar4 + -0x18);
          FUN_0121c4d4(pvVar4);
          uVar3 = (int)uVar5 - 1;
          uVar5 = (ulong)uVar3;
        } while (uVar3 != 0);
      }
    }
  }
  if (iVar6 != 0) {
    memset(__s,0,(long)(iVar6 * 0x18));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

