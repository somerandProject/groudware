// rea decompile_all
// name: FUN_00fd4904
// address: 0xfd4904
// body: available
// range: 0xfd4904-0xfd4b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd4904(long *param_1)

{
  size_t __n;
  int iVar1;
  int iVar2;
  uint uVar3;
  long *__s;
  int *piVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  char cVar9;
  long lVar10;
  uint local_5c;
  long local_58;
  
  cVar9 = (char)param_1[1];
  if (cVar9 != '\0') {
    if ((*(byte *)((long)param_1 + 0x15) < 4) || (*(byte *)((long)param_1 + 0x15) == 5)) {
      if (*(char *)((long)param_1 + 0x11) == '\0') {
        iVar1 = (**(code **)(*(long *)param_1[9] + 0x38))((long *)param_1[9],4);
        if (iVar1 != 0) {
          lVar6 = *(long *)param_1[9];
          if (lVar6 != 0) {
            if (*(char *)((long)param_1 + 0x11) == '\0') {
              (**(code **)(lVar6 + 0x40))((long *)param_1[9],1);
            }
            if (*(char *)((long)param_1 + 0x15) != '\x05') {
              *(undefined1 *)((long)param_1 + 0x15) = 1;
            }
          }
          goto LAB_00fd4b3c;
        }
        cVar9 = (char)param_1[1];
      }
      *(undefined1 *)((long)param_1 + 0x15) = 4;
    }
    else {
      cVar9 = '\x01';
    }
  }
  lVar6 = *param_1;
  param_1[0x23] = 0;
  plVar7 = (long *)param_1[9];
  lVar8 = param_1[0x24];
  lVar10 = param_1[0x19];
  __n = (long)*(int *)(lVar6 + 4) + 0x88;
  __s = (long *)FUN_00fafe64(__n);
  if (__s == (long *)0x0) {
    iVar1 = 7;
  }
  else {
    memset(__s,0,__n);
    *(undefined2 *)((long)__s + 0x3c) = 0xffff;
    *(undefined2 *)((long)__s + 0x44) = 0x101;
    pcVar5 = *(code **)(lVar6 + 0x28);
    *__s = lVar6;
    __s[1] = (long)plVar7;
    __s[2] = (long)(__s + 0x11);
    __s[4] = lVar10;
    __s[0xf] = lVar8;
    *(char *)((long)__s + 0x3f) = (cVar9 != '\0') << 1;
    local_5c = 0x80006;
    iVar1 = (*pcVar5)(lVar6,lVar8,__s + 0x11,0x80006,&local_5c);
    if (iVar1 == 0) {
      if ((local_5c & 1) != 0) {
        *(undefined1 *)((long)__s + 0x42) = 1;
      }
      uVar3 = (**(code **)(*plVar7 + 0x60))(plVar7);
      if ((uVar3 >> 10 & 1) != 0) {
        *(undefined1 *)((long)__s + 0x44) = 0;
      }
      if ((uVar3 >> 0xc & 1) != 0) {
        *(undefined1 *)((long)__s + 0x45) = 0;
      }
      iVar1 = 0;
      param_1[0x23] = (long)__s;
    }
    else {
      FUN_00fd11b0(__s,0);
      plVar7 = (long *)__s[2];
      if (*plVar7 != 0) {
        (**(code **)(*plVar7 + 8))(plVar7);
        *plVar7 = 0;
      }
      if (DAT_0141bbd8 == 0) {
        pcVar5 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (long *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar2 = (*DAT_0141bc18)(__s);
        DAT_0146b520 = DAT_0146b520 - iVar2;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(__s);
        if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fd4b3c;
        __s = DAT_0146b5c8;
        pcVar5 = DAT_0141bc70;
      }
      (*pcVar5)(__s);
    }
  }
LAB_00fd4b3c:
  piVar4 = *(int **)param_1[9];
  if ((piVar4 != (int *)0x0) && (2 < *piVar4)) {
    local_58 = param_1[0x14];
    pcVar5 = *(code **)(piVar4 + 0x14);
    *(bool *)((long)param_1 + 0x1a) = 0 < local_58;
    (*pcVar5)((undefined8 *)param_1[9],0x12,&local_58);
  }
  return iVar1;
}

