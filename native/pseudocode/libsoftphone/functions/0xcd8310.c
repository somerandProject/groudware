// rea decompile_all
// name: FUN_00cd8310
// address: 0xcd8310
// body: available
// range: 0xcd8310-0xcd8477 inclusive
// range: 0xcd8530-0xcd854b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cd8310(long *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  long *plVar5;
  ulong __n;
  int iVar6;
  ulong uVar7;
  long lVar8;
  void *__s;
  
  iVar6 = (int)param_1[0x204];
  uVar1 = (int)param_1[0x203] + param_3;
  if (iVar6 < (int)uVar1) {
    uVar2 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar1 < 1) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = operator_new__((ulong)uVar2 << 2);
    }
    __s = (void *)param_1[0x205];
    *(uint *)(param_1 + 0x204) = uVar2;
    param_1[0x205] = (long)pvVar4;
    if (iVar6 != 0) {
      memset(__s,0,(long)iVar6 << 2);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  *(undefined4 *)(param_1 + 0x206) = 0;
  if (param_3 != 0) {
    lVar8 = *param_1;
    iVar6 = (int)param_1[0x203];
    do {
      uVar1 = *(int *)(lVar8 + 8) - iVar6;
      pvVar4 = (void *)((long)param_1 + (long)iVar6 * 4 + 0x18);
      if ((int)param_3 <= (int)uVar1) {
        uVar1 = param_3;
      }
      if ((pvVar4 != param_2) && (uVar1 != 0)) {
        __n = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        uVar7 = __n >> 4;
        if ((uVar1 & 3) == 0 && uVar7 < 9) {
                    /* WARNING: Could not recover jumptable at 0x00cd8474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar5 = (long *)(*(code *)((long)*(int *)(&DAT_002d6064 + uVar7 * 4) + 0xcd8468))();
          return plVar5;
        }
        memmove(pvVar4,param_2,__n);
      }
      lVar8 = *param_1;
      param_3 = param_3 - uVar1;
      iVar3 = *(int *)(lVar8 + 8);
      iVar6 = (int)param_1[0x203] + uVar1;
      *(int *)(param_1 + 0x203) = iVar6;
      if (iVar6 == iVar3) {
        FUN_01079194(param_1,param_1[0x205] + (long)(int)param_1[0x206] * 4,param_1 + 3);
        lVar8 = *param_1;
        iVar6 = 0;
        *(undefined4 *)(param_1 + 0x203) = 0;
        *(int *)(param_1 + 0x206) = (int)param_1[0x206] + *(int *)(lVar8 + 8);
      }
      param_2 = (void *)((long)param_2 + (long)(int)uVar1 * 4);
    } while (param_3 != 0);
  }
  return param_1;
}

