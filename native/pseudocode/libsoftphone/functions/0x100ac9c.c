// rea decompile_all
// name: FUN_0100ac9c
// address: 0x100ac9c
// body: available
// range: 0x100ac9c-0x100aeab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0100ac9c(long *param_1,long param_2)

{
  size_t __n;
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int *__s;
  code *pcVar6;
  long lVar7;
  char *__s1;
  ushort uVar8;
  short sVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (*(int *)((long)param_1 + 0x4c) == 0) {
    uVar4 = *(ushort *)(param_2 + 0x58);
    uVar10 = (ulong)uVar4;
    lVar7 = *param_1;
    uVar8 = *(ushort *)(param_2 + 0x56);
    bVar1 = *(byte *)(param_2 + 0x5b);
    __n = uVar10 * 9 + 0x28;
    __s = (int *)FUN_00fafe64(__n);
    if ((bVar1 >> 3 & 1) == 0) {
      if (__s == (int *)0x0) {
LAB_0100ae8c:
        *(undefined1 *)(lVar7 + 0x51) = 1;
        return __s;
      }
      sVar9 = 0;
      uVar8 = uVar4;
    }
    else {
      if (__s == (int *)0x0) goto LAB_0100ae8c;
      sVar9 = uVar4 - uVar8;
    }
    memset(__s,0,__n);
    uVar2 = *(undefined1 *)(lVar7 + 0x4e);
    *(ushort *)((long)__s + 6) = uVar8;
    *(short *)(__s + 2) = sVar9;
    *(undefined1 *)(__s + 1) = uVar2;
    *(long *)(__s + 4) = lVar7;
    *(int **)(__s + 6) = __s + uVar10 * 2 + 8;
    *__s = 1;
    if (uVar4 != 0) {
      uVar11 = 0;
      do {
        __s1 = *(char **)(*(long *)(param_2 + 0x40) + uVar11 * 8);
        iVar5 = strcmp(__s1,"BINARY");
        if (iVar5 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = *param_1;
          uVar2 = *(undefined1 *)(lVar7 + 0x4e);
          cVar3 = *(char *)(lVar7 + 0xa1);
          lVar7 = FUN_0100afbc(lVar7,uVar2,__s1,cVar3);
          if ((cVar3 == '\0') && ((lVar7 == 0 || (*(long *)(lVar7 + 0x18) == 0)))) {
            lVar7 = FUN_0100b0e4(param_1,uVar2,lVar7,__s1);
          }
        }
        *(long *)(__s + uVar11 * 2 + 8) = lVar7;
        *(undefined1 *)(*(long *)(__s + 6) + uVar11) =
             *(undefined1 *)(*(long *)(param_2 + 0x38) + uVar11);
        uVar11 = uVar11 + 1;
      } while (uVar10 != uVar11);
    }
    if (*(int *)((long)param_1 + 0x4c) == 0) {
      return __s;
    }
    iVar5 = *__s;
    *__s = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      if (DAT_0141bbd8 == 0) {
        pcVar6 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (int *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar5 = (*DAT_0141bc18)(__s);
        DAT_0146b520 = DAT_0146b520 - iVar5;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(__s);
        if (DAT_0146b5c8 == (int *)0x0) {
          return (int *)0x0;
        }
        __s = DAT_0146b5c8;
        pcVar6 = DAT_0141bc70;
      }
      (*pcVar6)(__s);
    }
  }
  return (int *)0x0;
}

