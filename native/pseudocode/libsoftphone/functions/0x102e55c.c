// rea decompile_all
// name: FUN_0102e55c
// address: 0x102e55c
// body: available
// range: 0x102e55c-0x102e7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0102e55c(long *param_1,undefined8 *param_2,int param_3,int param_4,char *param_5,
                  int *param_6,uint *param_7)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  
  if ((*(byte *)((long)param_2 + 0x46) >> 4 & 1) == 0) {
    lVar6 = *param_1;
    if (param_2[0xd] == 0) {
      uVar2 = 0xfff0bdc0;
    }
    else {
      uVar5 = *(uint *)(lVar6 + 0x28);
      if ((int)uVar5 < 1) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        plVar4 = (long *)(*(long *)(lVar6 + 0x20) + 0x18);
        do {
          if (*plVar4 == param_2[0xd]) goto LAB_0102e5fc;
          uVar2 = uVar2 + 1;
          plVar4 = plVar4 + 4;
        } while (uVar5 != uVar2);
        uVar2 = (ulong)uVar5;
      }
    }
LAB_0102e5fc:
    plVar4 = (long *)param_1[2];
    if (plVar4 == (long *)0x0) {
      plVar4 = (long *)FUN_00fb9b4c(lVar6,0x128);
      if (plVar4 == (long *)0x0) {
        param_1[2] = 0;
      }
      else {
        lVar1 = *(long *)(lVar6 + 8);
        *plVar4 = lVar6;
        if (lVar1 != 0) {
          *(long **)(lVar1 + 0x50) = plVar4;
        }
        plVar4[10] = 0;
        plVar4[0xb] = lVar1;
        *(long **)(lVar6 + 8) = plVar4;
        *(undefined4 *)((long)plVar4 + 0x44) = 0x26bceaa5;
        plVar4[6] = (long)param_1;
        param_1[2] = (long)plVar4;
        FUN_00ff4408(plVar4,0x9b,0,0,0);
      }
      if ((param_1[0x38] == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
        *(undefined1 *)((long)param_1 + 0x23) = 1;
      }
    }
    if (param_4 < 0) {
      param_4 = (int)param_1[10];
    }
    if (param_6 != (int *)0x0) {
      *param_6 = param_4;
    }
    uVar5 = param_4 + 1;
    if (((*(byte *)((long)param_2 + 0x46) >> 5 & 1) == 0) &&
       ((param_5 == (char *)0x0 || (*param_5 != '\0')))) {
      FUN_0100a8b0(param_1,param_4,uVar2 & 0xffffffff,param_2,param_3);
    }
    else {
      FUN_0100aa64(param_1,uVar2 & 0xffffffff,*(undefined4 *)(param_2 + 7),param_3 == 0x37,*param_2)
      ;
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = uVar5;
    }
    lVar6 = param_2[2];
    if (lVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        if ((((*(byte *)(lVar6 + 0x5b) & 3) == 2) && (param_6 != (int *)0x0)) &&
           ((*(byte *)((long)param_2 + 0x46) >> 5 & 1) != 0)) {
          *param_6 = (int)(uVar5 + uVar3);
        }
        if ((param_5 == (char *)0x0) || (param_5[uVar3 + 1] != '\0')) {
          FUN_00ff4408(plVar4,param_3,uVar5 + uVar3,*(undefined4 *)(lVar6 + 0x50),uVar2 & 0xffffffff
                      );
          FUN_0100ab78(param_1,lVar6);
        }
        lVar6 = *(long *)(lVar6 + 0x28);
        uVar3 = uVar3 + 1;
      } while (lVar6 != 0);
      uVar5 = uVar5 + (int)uVar3;
    }
    if ((int)param_1[10] < (int)uVar5) {
      *(uint *)(param_1 + 10) = uVar5;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3 & 0xffffffff;
}

