// rea decompile_all
// name: FUN_0100da6c
// address: 0x100da6c
// body: available
// range: 0x100da6c-0x100dc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100da6c(undefined8 *param_1,int *param_2,int param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  long *plVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined1 *local_90;
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  cVar3 = *(char *)((long)param_1 + 0x23);
  iVar11 = *param_2;
  uVar8 = 0x21;
  if ((param_4 & 1) == 0) {
    uVar8 = 0x22;
  }
  if (0 < iVar11) {
    puVar12 = *(undefined8 **)(param_2 + 2);
    do {
      uVar9 = *puVar12;
      if ((param_4 & 2) == 0 || cVar3 == '\0') {
LAB_0100db88:
        iVar4 = FUN_0100b65c(param_1,uVar9,param_3);
        if (param_3 != iVar4) {
          plVar6 = (long *)param_1[2];
          if ((param_4 & 1) != 0) {
            pcVar7 = &DAT_0146b9e0;
            if (*(char *)(*plVar6 + 0x51) == '\0') {
              pcVar7 = (char *)(plVar6[1] + (long)*(int *)((long)plVar6 + 0x3c) * 0x18 + -0x18);
            }
            if (((*pcVar7 == '!') &&
                (iVar1 = *(int *)(pcVar7 + 0xc) + 1, iVar1 + *(int *)(pcVar7 + 4) == iVar4)) &&
               (param_3 == *(int *)(pcVar7 + 8) + iVar1)) {
              *(int *)(pcVar7 + 0xc) = iVar1;
              goto LAB_0100dae8;
            }
          }
          FUN_00ff4408(plVar6,uVar8,iVar4,param_3,0);
        }
      }
      else {
        uStack_78 = 0;
        local_80 = 0;
        uStack_68 = 0;
        uStack_70 = 0x100000000;
        local_90 = &LAB_01010a64;
        puStack_88 = &LAB_01010b14;
        FUN_01010b24(&local_90,uVar9);
        if (uStack_70._4_1_ == '\0') goto LAB_0100db88;
        uVar10 = param_1[0x2a];
        uVar9 = FUN_01010eac(*param_1,uVar9,0,0);
        piVar5 = (int *)FUN_00ffdf6c(param_1,uVar10,uVar9);
        if (piVar5 != (int *)0x0) {
          lVar2 = *(long *)(piVar5 + 2) + (long)*piVar5 * 0x20;
          *(int *)(lVar2 + -4) = param_3;
          *(byte *)(lVar2 + -7) = *(byte *)(lVar2 + -7) & 0xfb;
        }
        param_1[0x2a] = piVar5;
      }
LAB_0100dae8:
      puVar12 = puVar12 + 4;
      iVar11 = iVar11 + -1;
      param_3 = param_3 + 1;
    } while (iVar11 != 0);
  }
  return;
}

