// rea decompile_all
// name: FUN_011c7b10
// address: 0x11c7b10
// body: available
// range: 0x11c7b10-0x11c7d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11c7d60 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c7b10(long *param_1,uint param_2,undefined8 param_3,undefined2 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  void *pvVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  undefined2 *__s;
  void *local_80;
  uint local_78;
  char *local_70;
  uint local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  if (0x3ffffffe < (int)uVar2) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar2;
  if ((int)uVar2 < 0) {
    uVar7 = uVar2 + 1;
  }
  iVar8 = (int)uVar7 >> 1;
  if ((int)(0x3fffffff - uVar2) <= (int)uVar7 >> 1) {
    iVar8 = 0x3fffffff - uVar2;
  }
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  iVar8 = iVar8 + uVar2;
  if (iVar8 < 5) {
    iVar8 = 4;
  }
  pvVar5 = operator_new__((ulong)(uint)(iVar8 << 1));
  local_70 = (char *)*param_1;
  local_80 = pvVar5;
  local_78 = uVar2;
  local_68 = uVar2;
  FUN_0118cad8(&local_80,&local_70);
  lVar4 = param_1[1];
  iVar1 = *(int *)((long)param_1 + 0xc);
  __s = (undefined2 *)*param_1;
  *param_1 = (long)pvVar5;
  *(uint *)(param_1 + 1) = uVar2;
  *(int *)((long)param_1 + 0xc) = iVar8;
  uVar7 = (uint)((ulong)((long)param_4 - (long)__s) >> 1);
  if ((__s + (int)lVar4 <= param_4 || param_4 < __s) || __s == (undefined2 *)0x0) {
    uVar7 = 0xffffffff;
  }
  if ((int)uVar7 < 0) {
    if (uVar2 != param_2) {
      uVar6 = *param_4;
      iVar8 = uVar2 + 1;
      *(undefined2 *)((long)pvVar5 + (long)(int)uVar2 * 2) =
           *(undefined2 *)((long)pvVar5 + (long)(int)(uVar2 - 1) * 2);
      *(int *)(param_1 + 1) = iVar8;
      if (2 < (int)(iVar8 - param_2)) {
        local_70 = (char *)((long)pvVar5 + (long)(int)param_2 * 2);
        local_68 = uVar2 + ~param_2;
        local_78 = iVar8 - (int)((long)(int)param_2 + 1);
        local_80 = (void *)((long)pvVar5 + ((long)(int)param_2 + 1) * 2);
        FUN_011c7d64(&local_80,&local_70);
        pvVar5 = (void *)*param_1;
      }
      *(undefined2 *)((long)pvVar5 + (long)(int)param_2 * 2) = uVar6;
      goto joined_r0x011c7ce8;
    }
    uVar6 = *param_4;
  }
  else {
    if (uVar2 != param_2) {
      uVar6 = *(undefined2 *)((long)pvVar5 + (ulong)uVar7 * 2);
      iVar8 = uVar2 + 1;
      uVar3 = *(undefined2 *)((long)pvVar5 + (long)(int)(uVar2 - 1) * 2);
      *(int *)(param_1 + 1) = iVar8;
      *(undefined2 *)((long)pvVar5 + (long)(int)uVar2 * 2) = uVar3;
      if ((int)(iVar8 - param_2) < 3) {
        *(undefined2 *)((long)pvVar5 + (long)(int)param_2 * 2) = uVar6;
      }
      else {
        local_70 = (char *)((long)pvVar5 + (long)(int)param_2 * 2);
        lVar4 = (long)(int)param_2 + 1;
        local_68 = uVar2 + ~param_2;
        local_78 = iVar8 - (int)lVar4;
        local_80 = (void *)((long)pvVar5 + lVar4 * 2);
        FUN_011c7d64(&local_80,&local_70);
        *(undefined2 *)(*param_1 + (long)(int)param_2 * 2) = uVar6;
      }
      goto joined_r0x011c7ce8;
    }
    uVar6 = *(undefined2 *)((long)pvVar5 + (ulong)uVar7 * 2);
  }
  *(undefined2 *)((long)pvVar5 + (long)(int)param_2 * 2) = uVar6;
  *(uint *)(param_1 + 1) = param_2 + 1;
joined_r0x011c7ce8:
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1 << 1);
  }
  if (__s != (undefined2 *)0x0) {
    operator_delete__(__s);
  }
  return;
}

