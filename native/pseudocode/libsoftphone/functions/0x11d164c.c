// rea decompile_all
// name: FUN_011d164c
// address: 0x11d164c
// body: available
// range: 0x11d164c-0x11d1753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d172c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011d164c(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  void *__s;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pvVar4 = operator_new__((long)param_2 * 0x28);
  uVar2 = *(uint *)(param_1 + 1);
  uVar5 = (ulong)uVar2;
  __s = (void *)*param_1;
  if (uVar2 == 0) {
    iVar3 = *(int *)((long)param_1 + 0xc);
    *param_1 = pvVar4;
    *(undefined4 *)(param_1 + 1) = 0;
    *(int *)((long)param_1 + 0xc) = param_2;
  }
  else {
    lVar6 = 0;
    iVar8 = 0;
    do {
      puVar7 = (undefined8 *)((long)__s + lVar6);
      puVar1 = (undefined8 *)((long)pvVar4 + lVar6);
      iVar8 = iVar8 + 1;
      lVar6 = lVar6 + 0x28;
      uVar12 = *puVar7;
      uVar11 = puVar7[3];
      uVar10 = puVar7[2];
      uVar9 = puVar7[4];
      puVar1[1] = puVar7[1];
      *puVar1 = uVar12;
      puVar1[3] = uVar11;
      puVar1[2] = uVar10;
      puVar1[4] = uVar9;
    } while (uVar5 * 0x28 != lVar6);
    iVar3 = *(int *)((long)param_1 + 0xc);
    *param_1 = pvVar4;
    *(int *)(param_1 + 1) = iVar8;
    *(int *)((long)param_1 + 0xc) = param_2;
    if (uVar2 != 0) {
      puVar7 = (undefined8 *)((long)__s + (long)(int)uVar2 * 0x28 + -0x14);
      do {
        *puVar7 = 0;
        puVar7[1] = 0;
        uVar2 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar2;
        *(undefined4 *)(puVar7 + 2) = 0;
        *(undefined8 *)((long)puVar7 + -0xc) = 0;
        *(undefined8 *)((long)puVar7 + -0x14) = 0;
        *(undefined4 *)((long)puVar7 + -4) = 0;
        puVar7 = puVar7 + -5;
      } while (uVar2 != 0);
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)(iVar3 * 0x28));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

