// rea decompile_all
// name: FUN_0130d958
// address: 0x130d958
// body: available
// range: 0x130d958-0x130dba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x130dba4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0130d958(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int iVar8;
  long lVar9;
  void *pvVar10;
  uint uVar11;
  undefined8 *__s;
  undefined8 uVar12;
  void *local_80;
  uint local_78;
  char *local_70;
  uint local_68;
  
  uVar5 = *(uint *)(param_1 + 1);
  if (0xffffffe < (int)uVar5) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar11 = uVar5;
  if ((int)uVar5 < 0) {
    uVar11 = uVar5 + 1;
  }
  iVar4 = (int)uVar11 >> 1;
  if ((int)(0xfffffff - uVar5) <= (int)uVar11 >> 1) {
    iVar4 = 0xfffffff - uVar5;
  }
  if (iVar4 < 2) {
    iVar4 = 1;
  }
  uVar11 = iVar4 + uVar5;
  if ((int)uVar11 < 5) {
    uVar11 = 4;
  }
  pvVar10 = operator_new__((ulong)uVar11 << 3);
  local_70 = (char *)*param_1;
  local_80 = pvVar10;
  local_78 = uVar5;
  local_68 = uVar5;
  FUN_0130dba8(&local_80,&local_70);
  lVar9 = param_1[1];
  iVar4 = *(int *)((long)param_1 + 0xc);
  __s = (undefined8 *)*param_1;
  *param_1 = (long)pvVar10;
  *(uint *)(param_1 + 1) = uVar5;
  *(uint *)((long)param_1 + 0xc) = uVar11;
  uVar11 = (uint)((ulong)((long)param_4 - (long)__s) >> 3);
  if ((__s + (int)lVar9 <= param_4 || param_4 < __s) || __s == (undefined8 *)0x0) {
    uVar11 = 0xffffffff;
  }
  if ((int)uVar11 < 0) {
    if (uVar5 == param_2) {
      puVar2 = (undefined4 *)((long)pvVar10 + (long)(int)param_2 * 8);
      uVar7 = *(undefined2 *)((long)param_4 + 4);
      *puVar2 = *(undefined4 *)param_4;
      *(undefined2 *)(puVar2 + 1) = uVar7;
      *(uint *)(param_1 + 1) = param_2 + 1;
      goto LAB_0130db3c;
    }
    puVar3 = (undefined4 *)((long)pvVar10 + (long)(int)uVar5 * 8);
    uVar12 = *param_4;
    puVar2 = (undefined4 *)((long)pvVar10 + (long)(int)(uVar5 - 1) * 8);
    uVar7 = *(undefined2 *)(puVar2 + 1);
    iVar8 = (uVar5 + 1) - param_2;
    *puVar3 = *puVar2;
    *(undefined2 *)(puVar3 + 1) = uVar7;
    *(uint *)(param_1 + 1) = uVar5 + 1;
  }
  else {
    puVar1 = (undefined8 *)((long)pvVar10 + (ulong)uVar11 * 8);
    if (uVar5 == param_2) {
      puVar2 = (undefined4 *)((long)pvVar10 + (long)(int)param_2 * 8);
      uVar6 = *(undefined4 *)puVar1;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)((long)puVar1 + 4);
      *puVar2 = uVar6;
      *(uint *)(param_1 + 1) = param_2 + 1;
      goto LAB_0130db3c;
    }
    puVar3 = (undefined4 *)((long)pvVar10 + (long)(int)uVar5 * 8);
    uVar12 = *puVar1;
    puVar2 = (undefined4 *)((long)pvVar10 + (long)(int)(uVar5 - 1) * 8);
    iVar8 = (uVar5 + 1) - param_2;
    *(uint *)(param_1 + 1) = uVar5 + 1;
    uVar7 = *(undefined2 *)(puVar2 + 1);
    *puVar3 = *puVar2;
    *(undefined2 *)(puVar3 + 1) = uVar7;
  }
  if (2 < iVar8) {
    local_70 = (char *)((long)pvVar10 + (long)(int)param_2 * 8);
    local_68 = uVar5 + ~param_2;
    local_78 = (uVar5 + 1) - (int)((long)(int)param_2 + 1);
    local_80 = (void *)((long)pvVar10 + ((long)(int)param_2 + 1) * 8);
    FUN_0130d844(&local_80,&local_70);
    pvVar10 = (void *)*param_1;
  }
  puVar2 = (undefined4 *)((long)pvVar10 + (long)(int)param_2 * 8);
  *puVar2 = (int)uVar12;
  *(short *)(puVar2 + 1) = (short)((ulong)uVar12 >> 0x20);
LAB_0130db3c:
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4 << 3);
  }
  if (__s != (undefined8 *)0x0) {
    operator_delete__(__s);
  }
  return;
}

