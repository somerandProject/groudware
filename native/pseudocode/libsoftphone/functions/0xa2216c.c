// rea decompile_all
// name: FUN_00a2216c
// address: 0xa2216c
// body: available
// range: 0xa2216c-0xa223bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa223bc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2216c(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *__s;
  undefined8 uVar8;
  void *local_80;
  uint local_78;
  char *local_70;
  uint local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (0xffffffe < (int)uVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar3;
  if ((int)uVar3 < 0) {
    uVar6 = uVar3 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if ((int)(0xfffffff - uVar3) <= (int)uVar6 >> 1) {
    iVar2 = 0xfffffff - uVar3;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar6 = iVar2 + uVar3;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar6 << 3);
  local_70 = (char *)*param_1;
  local_80 = pvVar5;
  local_78 = uVar3;
  local_68 = uVar3;
  FUN_00a223c0(&local_80,&local_70);
  lVar4 = param_1[1];
  iVar2 = *(int *)((long)param_1 + 0xc);
  __s = (undefined8 *)*param_1;
  *param_1 = (long)pvVar5;
  *(uint *)(param_1 + 1) = uVar3;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  uVar6 = (uint)((ulong)((long)param_4 - (long)__s) >> 3);
  if ((__s + (int)lVar4 <= param_4 || param_4 < __s) || __s == (undefined8 *)0x0) {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
    if (uVar3 != param_2) {
      uVar7 = *param_4;
      iVar1 = uVar3 + 1;
      *(undefined8 *)((long)pvVar5 + (long)(int)uVar3 * 8) =
           *(undefined8 *)((long)pvVar5 + (long)(int)(uVar3 - 1) * 8);
      *(int *)(param_1 + 1) = iVar1;
      if (2 < (int)(iVar1 - param_2)) {
        local_70 = (char *)((long)pvVar5 + (long)(int)param_2 * 8);
        local_68 = uVar3 + ~param_2;
        local_78 = iVar1 - (int)((long)(int)param_2 + 1);
        local_80 = (void *)((long)pvVar5 + ((long)(int)param_2 + 1) * 8);
        FUN_00a22058(&local_80,&local_70);
        pvVar5 = (void *)*param_1;
      }
      *(undefined8 *)((long)pvVar5 + (long)(int)param_2 * 8) = uVar7;
      goto joined_r0x00a22344;
    }
    uVar7 = *param_4;
  }
  else {
    if (uVar3 != param_2) {
      uVar8 = *(undefined8 *)((long)pvVar5 + (ulong)uVar6 * 8);
      iVar1 = uVar3 + 1;
      uVar7 = *(undefined8 *)((long)pvVar5 + (long)(int)(uVar3 - 1) * 8);
      *(int *)(param_1 + 1) = iVar1;
      *(undefined8 *)((long)pvVar5 + (long)(int)uVar3 * 8) = uVar7;
      if ((int)(iVar1 - param_2) < 3) {
        *(undefined8 *)((long)pvVar5 + (long)(int)param_2 * 8) = uVar8;
      }
      else {
        local_70 = (char *)((long)pvVar5 + (long)(int)param_2 * 8);
        lVar4 = (long)(int)param_2 + 1;
        local_68 = uVar3 + ~param_2;
        local_78 = iVar1 - (int)lVar4;
        local_80 = (void *)((long)pvVar5 + lVar4 * 8);
        FUN_00a22058(&local_80,&local_70);
        *(undefined8 *)(*param_1 + (long)(int)param_2 * 8) = uVar8;
      }
      goto joined_r0x00a22344;
    }
    uVar7 = *(undefined8 *)((long)pvVar5 + (ulong)uVar6 * 8);
  }
  *(undefined8 *)((long)pvVar5 + (long)(int)param_2 * 8) = uVar7;
  *(uint *)(param_1 + 1) = param_2 + 1;
joined_r0x00a22344:
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 << 3);
  }
  if (__s != (undefined8 *)0x0) {
    operator_delete__(__s);
  }
  return;
}

