// rea decompile_all
// name: FUN_00d02470
// address: 0xd02470
// body: available
// range: 0xd02470-0xd0254f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd0254c to 0x1251fd0 FUN_01251fd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d02470(long param_1,undefined8 param_2,long *param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  byte *pbVar5;
  ushort *puVar6;
  void *__s;
  uint uVar7;
  long lVar8;
  
  uVar7 = *(uint *)(param_3 + 1);
  iVar2 = *(int *)(param_1 + 8);
  lVar8 = *param_3;
  if (iVar2 < (int)uVar7) {
    uVar1 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar7 < 1) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = operator_new__((ulong)(uVar1 << 1));
    }
    __s = *(void **)(param_1 + 0x10);
    *(uint *)(param_1 + 8) = uVar1;
    *(void **)(param_1 + 0x10) = pvVar3;
    if (iVar2 != 0) {
      memset(__s,0,(long)iVar2 << 1);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  lVar4 = *(long *)(param_1 + 0x10);
  if (uVar7 != 0) {
    pbVar5 = (byte *)(lVar8 + (long)(int)uVar7 + -1);
    puVar6 = (ushort *)(lVar4 + ((long)(int)uVar7 + -1) * 2);
    do {
      uVar7 = uVar7 - 1;
      *puVar6 = (ushort)*pbVar5;
      pbVar5 = pbVar5 + -1;
      puVar6 = puVar6 + -1;
    } while (uVar7 != 0);
  }
  FUN_01251fd0(lVar4,*param_4,1,(long)(int)param_3[1],param_2);
  return;
}

