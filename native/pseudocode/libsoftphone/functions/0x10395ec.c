// rea decompile_all
// name: FUN_010395ec
// address: 0x10395ec
// body: available
// range: 0x10395ec-0x10399d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010395ec(long *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  
  plVar8 = (long *)param_1[2];
  if (plVar8 == (long *)0x0) {
    lVar7 = *param_1;
    plVar8 = (long *)FUN_00fb9b4c(lVar7,0x128);
    if (plVar8 == (long *)0x0) {
      param_1[2] = 0;
      lVar7 = param_1[0x38];
    }
    else {
      lVar5 = *(long *)(lVar7 + 8);
      *plVar8 = lVar7;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x50) = plVar8;
      }
      plVar8[10] = 0;
      plVar8[0xb] = lVar5;
      *(long **)(lVar7 + 8) = plVar8;
      *(undefined4 *)((long)plVar8 + 0x44) = 0x26bceaa5;
      plVar8[6] = (long)param_1;
      param_1[2] = (long)plVar8;
      FUN_00ff4408(plVar8,0x9b,0,0,0);
      lVar7 = param_1[0x38];
    }
    if ((lVar7 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar8 == (long *)0x0) {
      return;
    }
  }
  cVar2 = *(char *)((long)param_1 + 0x1f);
  if (cVar2 == '\0') {
    iVar9 = *(int *)((long)param_1 + 0x54) + 1;
    iVar6 = iVar9;
LAB_010396e8:
    iVar6 = iVar6 + 1;
    *(int *)((long)param_1 + 0x54) = iVar6;
  }
  else {
    *(byte *)((long)param_1 + 0x1f) = cVar2 - 1U;
    iVar9 = *(int *)((long)param_1 + (ulong)(byte)(cVar2 - 1U) * 4 + 0x24);
    if (cVar2 == '\x01') {
      iVar6 = *(int *)((long)param_1 + 0x54);
      goto LAB_010396e8;
    }
    *(byte *)((long)param_1 + 0x1f) = cVar2 - 2U;
    iVar6 = *(int *)((long)param_1 + (ulong)(byte)(cVar2 - 2U) * 4 + 0x24);
  }
  FUN_00ff4408(plVar8,0x33,param_2,iVar9,2);
  uVar4 = 1 << (ulong)(param_2 & 0x1f);
  *(uint *)((long)plVar8 + 0x94) = *(uint *)((long)plVar8 + 0x94) | uVar4;
  if ((param_2 != 1) &&
     (*(char *)(*(long *)(*(long *)(*plVar8 + 0x20) + (long)(int)param_2 * 0x20 + 8) + 0x11) != '\0'
     )) {
    *(uint *)(plVar8 + 0x13) = *(uint *)(plVar8 + 0x13) | uVar4;
  }
  FUN_00ff4408(plVar8,0x19,param_3,iVar6,0);
  uVar4 = FUN_00ff4408(plVar8,0x53,iVar6,0,iVar9);
  if (plVar8[1] != 0) {
    *(undefined1 *)(plVar8[1] + (long)*(int *)((long)plVar8 + 0x3c) * 0x18 + -0x15) = 0x90;
  }
  FUN_00ff4408(plVar8,0x34,param_2,2,iVar6);
  uVar1 = *(uint *)((long)plVar8 + 0x3c);
  if (uVar4 < uVar1) {
    *(uint *)(plVar8[1] + (ulong)uVar4 * 0x18 + 8) = uVar1;
  }
  *(uint *)(plVar8[6] + 100) = uVar1 - 1;
  if (iVar9 != 0) {
    bVar3 = *(byte *)((long)param_1 + 0x1f);
    if (bVar3 < 8) {
      if (*(int *)((long)param_1 + 0x94) == iVar9) {
        plVar8 = param_1 + 0x11;
      }
      else if ((int)param_1[0x15] == iVar9) {
        plVar8 = (long *)((long)param_1 + 0x9c);
      }
      else if (*(int *)((long)param_1 + 0xbc) == iVar9) {
        plVar8 = param_1 + 0x16;
      }
      else if ((int)param_1[0x1a] == iVar9) {
        plVar8 = (long *)((long)param_1 + 0xc4);
      }
      else if (*(int *)((long)param_1 + 0xe4) == iVar9) {
        plVar8 = param_1 + 0x1b;
      }
      else if ((int)param_1[0x1f] == iVar9) {
        plVar8 = (long *)((long)param_1 + 0xec);
      }
      else if (*(int *)((long)param_1 + 0x10c) == iVar9) {
        plVar8 = param_1 + 0x20;
      }
      else if ((int)param_1[0x24] == iVar9) {
        plVar8 = (long *)((long)param_1 + 0x114);
      }
      else if (*(int *)((long)param_1 + 0x134) == iVar9) {
        plVar8 = param_1 + 0x25;
      }
      else {
        if ((int)param_1[0x29] != iVar9) {
          *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
          *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar9;
          goto joined_r0x010398b8;
        }
        plVar8 = (long *)((long)param_1 + 0x13c);
      }
      *(undefined1 *)((long)plVar8 + 6) = 1;
    }
  }
joined_r0x010398b8:
  if (iVar6 != 0) {
    bVar3 = *(byte *)((long)param_1 + 0x1f);
    if (bVar3 < 8) {
      if (*(int *)((long)param_1 + 0x94) == iVar6) {
        param_1 = param_1 + 0x11;
      }
      else if ((int)param_1[0x15] == iVar6) {
        param_1 = (long *)((long)param_1 + 0x9c);
      }
      else if (*(int *)((long)param_1 + 0xbc) == iVar6) {
        param_1 = param_1 + 0x16;
      }
      else if ((int)param_1[0x1a] == iVar6) {
        param_1 = (long *)((long)param_1 + 0xc4);
      }
      else if (*(int *)((long)param_1 + 0xe4) == iVar6) {
        param_1 = param_1 + 0x1b;
      }
      else if ((int)param_1[0x1f] == iVar6) {
        param_1 = (long *)((long)param_1 + 0xec);
      }
      else if (*(int *)((long)param_1 + 0x10c) == iVar6) {
        param_1 = param_1 + 0x20;
      }
      else if ((int)param_1[0x24] == iVar6) {
        param_1 = (long *)((long)param_1 + 0x114);
      }
      else if (*(int *)((long)param_1 + 0x134) == iVar6) {
        param_1 = param_1 + 0x25;
      }
      else {
        if ((int)param_1[0x29] != iVar6) {
          *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
          *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar6;
          return;
        }
        param_1 = (long *)((long)param_1 + 0x13c);
      }
      *(undefined1 *)((long)param_1 + 6) = 1;
    }
  }
  return;
}

