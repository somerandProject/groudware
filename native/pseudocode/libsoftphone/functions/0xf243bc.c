// rea decompile_all
// name: FUN_00f243bc
// address: 0xf243bc
// body: available
// range: 0xf243bc-0xf24743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf24740 to 0xf7c384 FUN_00f7c384 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f243bc(long param_1)

{
  byte bVar1;
  byte *pbVar2;
  long *plVar3;
  byte *pbVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  ulong uVar8;
  byte *pbVar9;
  
  if (*(long **)(param_1 + 200) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 200) + 8))();
  }
  if (*(long **)(param_1 + 0x138) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x138) + 8))();
  }
  free(*(void **)(param_1 + 0x248));
  puVar7 = *(undefined8 **)(param_1 + 0x120);
  if (puVar7 != (undefined8 *)0x0) {
    pbVar9 = (byte *)*puVar7;
    if (pbVar9 != (byte *)0x0) {
      pbVar4 = (byte *)puVar7[1];
      if (pbVar4 == pbVar9) {
        pbVar4 = pbVar9;
      }
      else {
        bVar1 = pbVar4[-0x18];
        pbVar2 = pbVar4 + -0x18;
        while( true ) {
          if ((bVar1 & 1) != 0) {
            operator_delete(*(void **)(pbVar4 + -8));
          }
          if (pbVar9 == pbVar2) break;
          bVar1 = pbVar2[-0x18];
          pbVar4 = pbVar2;
          pbVar2 = pbVar2 + -0x18;
        }
        pbVar4 = (byte *)*puVar7;
      }
      puVar7[1] = pbVar9;
      operator_delete(pbVar4);
    }
    operator_delete(puVar7);
  }
  if (*(long **)(param_1 + 0x20) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x20) + 8))();
  }
  uVar5 = *(ulong *)(param_1 + 0x1a8);
  if (uVar5 != 0) {
    uVar8 = 0;
    do {
      plVar3 = *(long **)(*(long *)(param_1 + 0x1a0) + uVar8 * 8);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
        uVar5 = *(ulong *)(param_1 + 0x1a8);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (*(long *)(param_1 + 0xe0) != 0) {
    if ((ulong)(long)*(int *)(param_1 + 0xf0) < *(ulong *)(param_1 + 0xe8)) {
      *(undefined8 *)(*(long *)(param_1 + 0xe0) + (long)*(int *)(param_1 + 0xf0) * 8) = 0;
    }
    plVar3 = *(long **)(param_1 + 0xe0);
    if (plVar3 != (long *)0x0) {
      if ((*(long *)(param_1 + 0xe8) != 0) && (pvVar6 = (void *)*plVar3, pvVar6 != (void *)0x0)) {
        uVar5 = 1;
        do {
          operator_delete(pvVar6);
          if (*(ulong *)(param_1 + 0xe8) <= uVar5) {
            plVar3 = *(long **)(param_1 + 0xe0);
            break;
          }
          plVar3 = *(long **)(param_1 + 0xe0);
          pvVar6 = (void *)plVar3[uVar5];
          uVar5 = uVar5 + 1;
        } while (pvVar6 != (void *)0x0);
      }
      free(plVar3);
      *(undefined8 *)(param_1 + 0xe0) = 0;
    }
  }
  pbVar9 = *(byte **)(param_1 + 0x220);
  if (pbVar9 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x228);
    if (pbVar4 == pbVar9) {
      pbVar4 = pbVar9;
    }
    else {
      bVar1 = pbVar4[-0x18];
      pbVar2 = pbVar4 + -0x18;
      while( true ) {
        if ((bVar1 & 1) != 0) {
          operator_delete(*(void **)(pbVar4 + -8));
        }
        if (pbVar9 == pbVar2) break;
        bVar1 = pbVar2[-0x18];
        pbVar4 = pbVar2;
        pbVar2 = pbVar2 + -0x18;
      }
      pbVar4 = *(byte **)(param_1 + 0x220);
    }
    *(byte **)(param_1 + 0x228) = pbVar9;
    operator_delete(pbVar4);
  }
  puVar7 = *(undefined8 **)(param_1 + 0x210);
  *(undefined ***)(param_1 + 0x208) = &PTR_LAB_013eb298;
  if (puVar7 != (undefined8 *)0x0) {
    uVar5 = *(ulong *)(param_1 + 0x218);
    if (uVar5 != 0) {
      uVar8 = 0;
      pvVar6 = (void *)*puVar7;
      while( true ) {
        if (pvVar6 != (void *)0x0) {
          FUN_00f77180(pvVar6);
          operator_delete(pvVar6);
          uVar5 = *(ulong *)(param_1 + 0x218);
        }
        uVar8 = uVar8 + 1;
        if (uVar5 <= uVar8) break;
        pvVar6 = *(void **)(*(long *)(param_1 + 0x210) + uVar8 * 8);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x210);
    }
    free(puVar7);
    *(undefined8 *)(param_1 + 0x210) = 0;
  }
  *(undefined ***)(param_1 + 0x1e0) = &PTR_LAB_013eb210;
  if (*(void **)(param_1 + 0x1e8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x1e8));
    *(undefined8 *)(param_1 + 0x1e8) = 0;
  }
  FUN_00f24264(param_1 + 0x1b0);
  *(undefined ***)(param_1 + 0x198) = &PTR_LAB_013eb210;
  if (*(void **)(param_1 + 0x1a0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x1a0));
    *(undefined8 *)(param_1 + 0x1a0) = 0;
  }
  *(undefined ***)(param_1 + 0x170) = &PTR_FUN_013eb128;
  if (*(char *)(param_1 + 400) != '\0') {
    for (puVar7 = *(undefined8 **)(param_1 + 0x178); puVar7 != *(undefined8 **)(param_1 + 0x180);
        puVar7 = puVar7 + 1) {
      free((void *)*puVar7);
    }
  }
  pvVar6 = *(void **)(param_1 + 0x178);
  *(void **)(param_1 + 0x180) = pvVar6;
  if (pvVar6 != (void *)0x0) {
    *(void **)(param_1 + 0x180) = pvVar6;
    operator_delete(pvVar6);
  }
  FUN_00f5b794(param_1 + 0x148);
  *(undefined ***)(param_1 + 0xf8) = &PTR_FUN_013eb148;
  if (*(char *)(param_1 + 0x118) != '\0') {
    for (puVar7 = *(undefined8 **)(param_1 + 0x100); puVar7 != *(undefined8 **)(param_1 + 0x108);
        puVar7 = puVar7 + 1) {
      free((void *)*puVar7);
    }
  }
  pvVar6 = *(void **)(param_1 + 0x100);
  *(void **)(param_1 + 0x108) = pvVar6;
  if (pvVar6 != (void *)0x0) {
    *(void **)(param_1 + 0x108) = pvVar6;
    operator_delete(pvVar6);
  }
  puVar7 = *(undefined8 **)(param_1 + 0xe0);
  *(undefined ***)(param_1 + 0xd8) = &PTR_FUN_013eb240;
  if (puVar7 != (undefined8 *)0x0) {
    uVar5 = *(ulong *)(param_1 + 0xe8);
    if (uVar5 != 0) {
      uVar8 = 0;
      pvVar6 = (void *)*puVar7;
      while( true ) {
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
          uVar5 = *(ulong *)(param_1 + 0xe8);
        }
        uVar8 = uVar8 + 1;
        if (uVar5 <= uVar8) break;
        pvVar6 = *(void **)(*(long *)(param_1 + 0xe0) + uVar8 * 8);
      }
      puVar7 = *(undefined8 **)(param_1 + 0xe0);
    }
    free(puVar7);
    *(undefined8 *)(param_1 + 0xe0) = 0;
  }
  pvVar6 = *(void **)(param_1 + 0x98);
  if (pvVar6 != (void *)0x0) {
    *(void **)(param_1 + 0xa0) = pvVar6;
    operator_delete(pvVar6);
  }
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x70));
  }
  if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x58));
  }
  FUN_00f7c44c(param_1 + 0x18);
  FUN_00f7c384(param_1 + 0x10);
  return;
}

