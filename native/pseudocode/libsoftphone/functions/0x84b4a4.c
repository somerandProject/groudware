// rea decompile_all
// name: FUN_0084b4a4
// address: 0x84b4a4
// body: available
// range: 0x84b4a4-0x84b603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x84b5f0 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0084b4a4(undefined8 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  void *__s;
  ulong uVar7;
  int iVar8;
  
  pvVar3 = operator_new__((long)param_2 * 0x30);
  uVar2 = *(uint *)(param_1 + 1);
  __s = (void *)*param_1;
  if (uVar2 == 0) {
    iVar8 = *(int *)((long)param_1 + 0xc);
    *param_1 = pvVar3;
    *(undefined4 *)(param_1 + 1) = 0;
    *(int *)((long)param_1 + 0xc) = param_2;
  }
  else {
    lVar5 = 0;
    do {
      lVar6 = lVar5 + *(long *)(*(long *)((long)__s + lVar5) + -0x18);
      puVar4 = (undefined8 *)((long)pvVar3 + lVar5);
      puVar4[3] = *(undefined8 *)((long)__s + lVar6 + 8);
      lVar6 = *(long *)((long)__s + lVar6 + 0x18);
      puVar4[5] = lVar6;
      if (lVar6 != 0) {
        *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
      }
      lVar5 = lVar5 + 0x30;
      puVar4[4] = &PTR_FUN_013a97c0;
      *puVar4 = &PTR_LAB_013a9b88;
      puVar4[1] = &PTR_LAB_013a9bb8;
      puVar4[2] = &PTR_LAB_013a9be0;
    } while ((ulong)uVar2 * 0x30 != lVar5);
    iVar1 = *(int *)(param_1 + 1);
    iVar8 = *(int *)((long)param_1 + 0xc);
    *param_1 = pvVar3;
    *(uint *)(param_1 + 1) = uVar2;
    *(int *)((long)param_1 + 0xc) = param_2;
    if (iVar1 != 0) {
      uVar7 = (long)iVar1 - 1;
      (*(code *)**(undefined8 **)((long)__s + uVar7 * 0x30))();
      if ((int)uVar7 != 0) {
        puVar4 = (undefined8 *)((long)__s + uVar7 * 0x30);
        do {
          puVar4 = puVar4 + -6;
          (**(code **)*puVar4)(puVar4);
          uVar2 = (int)uVar7 - 1;
          uVar7 = (ulong)uVar2;
        } while (uVar2 != 0);
      }
    }
  }
  if (iVar8 != 0) {
    memset(__s,0,(long)(iVar8 * 0x30));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

