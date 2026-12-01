// rea decompile_all
// name: FUN_00fefbc4
// address: 0xfefbc4
// body: available
// range: 0xfefbc4-0xfefd97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfefc28 to 0xfefd98 FUN_00fefd98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fefbc4(long *param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  pthread_t *__newthread;
  long *__arg;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong local_28;
  
  local_28 = 0;
  if (*param_1 < param_1[1]) {
LAB_00fefbf0:
    uVar1 = FUN_00fefb00(param_1,&local_28);
    if (uVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x14) = (undefined4)local_28;
      uVar3 = FUN_00fefd98(param_1,local_28 & 0xffffffff,param_1 + 5);
      return uVar3;
    }
    return (ulong)uVar1;
  }
  __arg = (long *)param_1[9];
  if (__arg != (long *)0x0) {
    if ((int)__arg[4] == 0) {
      uVar1 = FUN_00feff30(__arg);
      uVar3 = (ulong)uVar1;
      __arg[6] = __arg[8];
      __arg[5] = __arg[7];
      if (__arg[6] == __arg[2]) {
        *(undefined4 *)((long)__arg + 0x1c) = 1;
      }
      if (uVar1 != 0) goto LAB_00fefcbc;
      iVar2 = *(int *)((long)__arg + 0x1c);
    }
    else {
      uVar1 = FUN_00fdaee0(*__arg);
      uVar3 = (ulong)uVar1;
      if (uVar1 != 0) goto LAB_00fefcbc;
      lVar6 = __arg[6];
      lVar5 = __arg[5];
      __arg[6] = __arg[8];
      __arg[5] = __arg[7];
      __arg[8] = lVar6;
      __arg[7] = lVar5;
      if (__arg[6] == __arg[2]) {
        *(undefined4 *)((long)__arg + 0x1c) = 1;
        iVar2 = *(int *)((long)__arg + 0x1c);
      }
      else {
        puVar4 = (undefined8 *)*__arg;
        *puVar4 = 0;
        __newthread = (pthread_t *)FUN_00fafe64(0x28);
        if (__newthread == (pthread_t *)0x0) {
          uVar3 = 7;
          goto LAB_00fefcbc;
        }
        __newthread[1] = 0;
        *__newthread = 0;
        __newthread[3] = 0;
        __newthread[2] = 0;
        __newthread[3] = (pthread_t)FUN_00ff0138;
        __newthread[4] = 0;
        __newthread[4] = (pthread_t)__arg;
        if (((DAT_0141bd78 != (code *)0x0) && (iVar2 = (*DAT_0141bd78)(200), iVar2 != 0)) ||
           (iVar2 = pthread_create(__newthread,(pthread_attr_t *)0x0,FUN_00ff0138,__arg), iVar2 != 0
           )) {
          *(undefined4 *)(__newthread + 1) = 1;
          iVar2 = FUN_00feff30(__arg);
          *(undefined4 *)(*__arg + 8) = 1;
          __newthread[2] = (long)iVar2;
        }
        *puVar4 = __newthread;
        iVar2 = *(int *)((long)__arg + 0x1c);
      }
    }
    if (iVar2 == 0) {
      uVar1 = FUN_00fef998(*__arg,param_1,__arg + 5,__arg[2]);
      if (uVar1 != 0) {
        return (ulong)uVar1;
      }
      goto LAB_00fefbf0;
    }
  }
  uVar3 = 0;
LAB_00fefcbc:
  FUN_00fdaac8(param_1);
  return uVar3;
}

