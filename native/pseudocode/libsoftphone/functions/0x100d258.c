// rea decompile_all
// name: FUN_0100d258
// address: 0x100d258
// body: available
// range: 0x100d258-0x100d50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0100d258(undefined8 *param_1,char *param_2,int *param_3)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 *local_70;
  undefined1 *puStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  for (; param_2 != (char *)0x0; param_2 = *(char **)(param_2 + 0x10)) {
    while( true ) {
      if ((*(uint *)(param_2 + 4) >> 0xc & 1) == 0) goto LAB_0100d2ac;
      if ((*(uint *)(param_2 + 4) >> 0x12 & 1) == 0) break;
      param_2 = (char *)**(undefined8 **)(*(long *)(param_2 + 0x20) + 8);
      if (param_2 == (char *)0x0) goto LAB_0100d2ac;
    }
  }
LAB_0100d2ac:
  if ((*(char *)((long)param_1 + 0x23) != '\0') && (*param_2 != -0x61)) {
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0x200000000;
    local_70 = &LAB_01010a64;
    puStack_68 = &LAB_01010b14;
    FUN_01010b24(&local_70,param_2);
    if (uStack_50._4_1_ != '\0') {
      piVar7 = (int *)param_1[0x2a];
      *param_3 = 0;
      if ((piVar7 != (int *)0x0) && (0 < *piVar7)) {
        iVar6 = *piVar7 + 1;
        piVar5 = (int *)(*(long *)(piVar7 + 2) + 0x1c);
        do {
          if (((*(byte *)((long)piVar5 + -3) >> 2 & 1) != 0) &&
             (iVar3 = FUN_010108c4(*(undefined8 *)(piVar5 + -7),param_2,0xffffffff), iVar3 == 0)) {
            return *piVar5;
          }
          piVar5 = piVar5 + 8;
          iVar6 = iVar6 + -1;
        } while (1 < iVar6);
      }
      iVar6 = *(int *)((long)param_1 + 0x54) + 1;
      *(int *)((long)param_1 + 0x54) = iVar6;
      uVar4 = FUN_01010eac(*param_1,param_2,0,0);
      piVar7 = (int *)FUN_00ffdf6c(param_1,piVar7,uVar4);
      if (piVar7 != (int *)0x0) {
        lVar1 = *(long *)(piVar7 + 2) + (long)*piVar7 * 0x20;
        *(int *)(lVar1 + -4) = iVar6;
        *(byte *)(lVar1 + -7) = *(byte *)(lVar1 + -7) | 4;
      }
      param_1[0x2a] = piVar7;
      return iVar6;
    }
  }
  if (*(char *)((long)param_1 + 0x1f) == '\0') {
    iVar6 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = iVar6;
  }
  else {
    bVar2 = *(char *)((long)param_1 + 0x1f) - 1;
    *(byte *)((long)param_1 + 0x1f) = bVar2;
    iVar6 = *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24);
  }
  iVar3 = FUN_0100b65c(param_1,param_2,iVar6);
  if ((iVar3 != iVar6) && (iVar6 != 0)) {
    bVar2 = *(byte *)((long)param_1 + 0x1f);
    if (bVar2 < 8) {
      if (*(int *)((long)param_1 + 0x94) == iVar6) {
        param_1 = param_1 + 0x11;
      }
      else if (*(int *)(param_1 + 0x15) == iVar6) {
        param_1 = (undefined8 *)((long)param_1 + 0x9c);
      }
      else if (*(int *)((long)param_1 + 0xbc) == iVar6) {
        param_1 = param_1 + 0x16;
      }
      else if (*(int *)(param_1 + 0x1a) == iVar6) {
        param_1 = (undefined8 *)((long)param_1 + 0xc4);
      }
      else if (*(int *)((long)param_1 + 0xe4) == iVar6) {
        param_1 = param_1 + 0x1b;
      }
      else if (*(int *)(param_1 + 0x1f) == iVar6) {
        param_1 = (undefined8 *)((long)param_1 + 0xec);
      }
      else if (*(int *)((long)param_1 + 0x10c) == iVar6) {
        param_1 = param_1 + 0x20;
      }
      else if (*(int *)(param_1 + 0x24) == iVar6) {
        param_1 = (undefined8 *)((long)param_1 + 0x114);
      }
      else if (*(int *)((long)param_1 + 0x134) == iVar6) {
        param_1 = param_1 + 0x25;
      }
      else {
        if (*(int *)(param_1 + 0x29) != iVar6) {
          *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24) = iVar6;
          iVar6 = 0;
          *(byte *)((long)param_1 + 0x1f) = bVar2 + 1;
          goto LAB_0100d4d8;
        }
        param_1 = (undefined8 *)((long)param_1 + 0x13c);
      }
      iVar6 = 0;
      *(undefined1 *)((long)param_1 + 6) = 1;
    }
    else {
      iVar6 = 0;
    }
  }
LAB_0100d4d8:
  *param_3 = iVar6;
  return iVar3;
}

