// rea decompile_all
// name: FUN_00fee610
// address: 0xfee610
// body: available
// range: 0xfee610-0xfee7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfee6c0 to 0xfeeba0 FUN_00feeba0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fee610(long param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  pthread_t *__newthread;
  long lVar8;
  long *__arg;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  bVar2 = *(byte *)(param_1 + 0x5b);
  iVar6 = bVar2 - 1;
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (bVar2 < 2) {
    __arg = (long *)0x0;
    if (iVar6 != 0) {
LAB_00fee6d0:
      lVar11 = *(long *)(param_1 + 0x40);
      lVar10 = *(long *)(param_1 + 0x38);
      lVar8 = __arg[5];
      *(char *)(param_1 + 0x5a) = (char)(((int)__arg - (int)param_1) - 0x60U >> 3) * -0x3b;
      __arg[6] = *(long *)(param_1 + 0x48);
      __arg[5] = lVar11;
      __arg[4] = lVar10;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      if (lVar8 == 0) {
        if (*(long *)(param_1 + 0x40) != 0) {
          lVar8 = FUN_00fafe64((long)*(int *)(param_1 + 0x54));
          *(long *)(param_1 + 0x40) = lVar8;
          if (lVar8 == 0) {
            return 7;
          }
        }
      }
      else {
        *(long *)(param_1 + 0x40) = lVar8;
        uVar5 = (*DAT_0141bc18)();
        *(undefined4 *)(param_1 + 0x54) = uVar5;
      }
      *__arg = 0;
      __newthread = (pthread_t *)FUN_00fafe64(0x28);
      if (__newthread == (pthread_t *)0x0) {
        return 7;
      }
      __newthread[4] = 0;
      __newthread[1] = 0;
      *__newthread = 0;
      __newthread[3] = 0;
      __newthread[2] = 0;
      pcVar4 = DAT_0141bd78;
      __newthread[3] = (pthread_t)FUN_00feeefc;
      __newthread[4] = (pthread_t)__arg;
      if (((pcVar4 != (code *)0x0) && (iVar6 = (*pcVar4)(200), iVar6 != 0)) ||
         (iVar6 = pthread_create(__newthread,(pthread_attr_t *)0x0,FUN_00feeefc,__arg), iVar6 != 0))
      {
        *(undefined4 *)(__newthread + 1) = 1;
        iVar6 = FUN_00feeba0(__arg,__arg + 4);
        *(undefined4 *)(__arg + 1) = 1;
        __newthread[2] = (long)iVar6;
      }
      *__arg = (long)__newthread;
      return 0;
    }
  }
  else {
    uVar9 = 1;
    do {
      iVar1 = uVar9 + *(byte *)(param_1 + 0x5a);
      iVar3 = 0;
      if (iVar6 != 0) {
        iVar3 = iVar1 / iVar6;
      }
      lVar8 = param_1 + (ulong)(uint)(iVar1 - iVar3 * iVar6) * 0x68;
      __arg = (long *)(lVar8 + 0x60);
      if ((*(int *)(lVar8 + 0x68) != 0) && (uVar7 = FUN_00fdaee0(__arg), (int)uVar7 != 0)) {
        return uVar7;
      }
      if (*__arg == 0) {
        if (uVar9 - 1 != iVar6) goto LAB_00fee6d0;
        break;
      }
      uVar9 = uVar9 + 1;
    } while (bVar2 != uVar9);
  }
  uVar7 = FUN_00feeba0(param_1 + (long)iVar6 * 0x68 + 0x60,param_1 + 0x38);
  return uVar7;
}

