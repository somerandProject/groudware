// rea decompile_all
// name: FUN_00fbd584
// address: 0xfbd584
// body: available
// range: 0xfbd584-0xfbd7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fbd584(long param_1,undefined8 param_2,uint param_3,uint param_4,code *param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  if (param_1 == 0) {
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x12fef,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    return 0x15;
  }
  lVar6 = *(long *)(param_1 + 0x20);
  if (*(long *)(lVar6 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  if (((int)(param_4 | param_3) < 0) ||
     ((long)*(int *)(param_1 + 4) < (long)(int)param_4 + (long)(int)param_3)) {
    uVar2 = 1;
  }
  else {
    plVar7 = *(long **)(param_1 + 0x18);
    if (plVar7 == (long *)0x0) {
      uVar2 = 4;
    }
    else {
      plVar4 = *(long **)(param_1 + 0x10);
      lVar3 = *plVar4;
      if ((*(char *)(lVar3 + 0x11) != '\0') &&
         (*(int *)(lVar3 + 0x14) = *(int *)(lVar3 + 0x14) + 1, *(char *)(lVar3 + 0x12) == '\0')) {
        FUN_00fd3bb8(lVar3);
        plVar4 = *(long **)(param_1 + 0x10);
      }
      uVar2 = (*param_5)(plVar4,*(int *)(param_1 + 8) + param_4,param_3,param_2);
      lVar3 = **(long **)(param_1 + 0x10);
      if ((*(char *)(lVar3 + 0x11) != '\0') &&
         (iVar1 = *(int *)(lVar3 + 0x14) + -1, *(int *)(lVar3 + 0x14) = iVar1, iVar1 == 0)) {
        FUN_00fd3ca0(lVar3);
      }
      if (uVar2 == 4) {
        if ((*(int *)((long)plVar7 + 0x44) == 0x519c2973) ||
           (*(int *)((long)plVar7 + 0x44) == -0x420df25d)) {
          FUN_00fb7710(plVar7);
        }
        lVar8 = *plVar7;
        FUN_00faee60(lVar8,plVar7);
        lVar3 = plVar7[10];
        lVar5 = plVar7[0xb];
        if (lVar3 == 0) {
          *(long *)(lVar8 + 8) = lVar5;
        }
        else {
          *(long *)(lVar3 + 0x58) = lVar5;
          lVar5 = plVar7[0xb];
        }
        if (lVar5 != 0) {
          *(long *)(lVar5 + 0x50) = lVar3;
        }
        *plVar7 = 0;
        *(undefined4 *)((long)plVar7 + 0x44) = 0xb606c3c8;
        FUN_00faf0e0(lVar8,plVar7);
        uVar2 = 4;
        *(undefined8 *)(param_1 + 0x18) = 0;
      }
      else {
        *(uint *)((long)plVar7 + 0x84) = uVar2;
      }
    }
  }
  lVar3 = *(long *)(lVar6 + 0x140);
  *(uint *)(lVar6 + 0x44) = uVar2;
  if (lVar3 != 0) {
    if ((*(ushort *)(lVar3 + 8) & 0x2460) == 0) {
      *(undefined2 *)(lVar3 + 8) = 1;
    }
    else {
      FUN_00fdb73c();
    }
  }
  if ((uVar2 == 0xc0a) || (*(char *)(lVar6 + 0x51) != '\0')) {
    FUN_00fd8828(lVar6);
    uVar2 = 7;
    lVar6 = *(long *)(lVar6 + 0x18);
  }
  else {
    uVar2 = *(uint *)(lVar6 + 0x48) & uVar2;
    lVar6 = *(long *)(lVar6 + 0x18);
  }
  if (lVar6 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar2;
}

