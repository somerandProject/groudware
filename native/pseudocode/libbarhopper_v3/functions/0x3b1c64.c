// rea decompile_all
// name: FUN_003b1c64
// address: 0x3b1c64
// body: available
// range: 0x3b1c64-0x3b2033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b1c64(long param_1,long *param_2,long param_3,long *param_4,long param_5)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  if (param_5 == param_3) {
    lVar12 = 0;
  }
  else {
    lVar12 = ((param_5 - *param_4 >> 3) + ((long)param_4 - (long)param_2) * 0x40) -
             (param_3 - *param_2 >> 3);
  }
  uVar8 = *(ulong *)(param_1 + 0x20);
  puVar7 = *(undefined8 **)(param_1 + 8);
  plVar2 = (long *)((long)puVar7 + (uVar8 >> 6 & 0x3fffffffffffff8));
  plVar5 = plVar2;
  if (*(undefined8 **)(param_1 + 0x10) == puVar7) {
    lVar3 = 0;
    if (param_3 != 0) goto LAB_003b1cdc;
  }
  else {
    lVar3 = *plVar2 + (uVar8 & 0x1ff) * 8;
    if (param_3 != lVar3) {
LAB_003b1cdc:
      uVar9 = (param_3 - *param_2 >> 3) + ((long)param_2 - (long)plVar2) * 0x40;
      uVar11 = uVar9 - (lVar3 - *plVar2 >> 3);
      if (uVar11 == 0) {
        bVar1 = true;
        param_3 = lVar3;
      }
      else if ((long)uVar9 < 1) {
        uVar10 = 0x1ff - uVar9;
        uVar9 = 0x3fe - uVar9;
        if (-1 < (long)uVar10) {
          uVar9 = uVar10;
        }
        plVar5 = plVar2 + -((long)uVar9 >> 9);
        bVar1 = false;
        param_3 = *plVar5 + ((uVar9 & 0x1ffffffffffffe00) - uVar10) * 8 + 0xff8;
      }
      else {
        plVar5 = (long *)((long)plVar2 + (uVar9 >> 6 & 0x3fffffffffffff8));
        bVar1 = false;
        param_3 = *plVar5 + (uVar9 & 0x1ff) * 8;
      }
      goto joined_r0x003b1d64;
    }
  }
  uVar11 = 0;
  bVar1 = true;
joined_r0x003b1d64:
  if (0 < lVar12) {
    uVar9 = lVar12 + (param_3 - *plVar5 >> 3);
    if ((ulong)(*(long *)(param_1 + 0x28) - lVar12) >> 1 < uVar11) {
      if ((long)uVar9 < 1) {
        uVar10 = 0x1ff - uVar9;
        uVar9 = 0x3fe - uVar9;
        if (-1 < (long)uVar10) {
          uVar9 = uVar10;
        }
        plVar2 = plVar5 + -((long)uVar9 >> 9);
        lVar3 = *plVar2 + ((uVar9 & 0x1ffffffffffffe00) - uVar10) * 8 + 0xff8;
      }
      else {
        plVar2 = (long *)((long)plVar5 + (uVar9 >> 6 & 0x3fffffffffffff8));
        lVar3 = *plVar2 + (uVar9 & 0x1ff) * 8;
      }
      uVar8 = *(long *)(param_1 + 0x28) + uVar8;
      plVar4 = (long *)((long)puVar7 + (uVar8 >> 6 & 0x3fffffffffffff8));
      if (*(undefined8 **)(param_1 + 0x10) == puVar7) {
        lVar6 = 0;
      }
      else {
        lVar6 = *plVar4 + (uVar8 & 0x1ff) * 8;
      }
      FUN_003b280c(plVar2,lVar3,plVar4,lVar6,plVar5,param_3);
      puVar7 = *(undefined8 **)(param_1 + 8);
      lVar6 = *(long *)(param_1 + 0x10);
      uVar8 = *(ulong *)(param_1 + 0x20);
      lVar12 = *(long *)(param_1 + 0x28) - lVar12;
      lVar3 = 0;
      if (lVar6 - (long)puVar7 != 0) {
        lVar3 = (lVar6 - (long)puVar7) * 0x40 + -1;
      }
      *(long *)(param_1 + 0x28) = lVar12;
      uVar9 = lVar3 - (lVar12 + uVar8);
      while (0x3ff < uVar9) {
        free(*(void **)(lVar6 + -8));
        puVar7 = *(undefined8 **)(param_1 + 8);
        uVar8 = *(ulong *)(param_1 + 0x20);
        lVar6 = *(long *)(param_1 + 0x10) + -8;
        lVar12 = 0;
        if (lVar6 - (long)puVar7 != 0) {
          lVar12 = (lVar6 - (long)puVar7) * 0x40 + -1;
        }
        *(long *)(param_1 + 0x10) = lVar6;
        uVar9 = lVar12 - (*(long *)(param_1 + 0x28) + uVar8);
      }
    }
    else {
      if ((long)uVar9 < 1) {
        uVar10 = 0x1ff - uVar9;
        uVar8 = 0x3fe - uVar9;
        if (-1 < (long)uVar10) {
          uVar8 = uVar10;
        }
        plVar4 = plVar5 + -((long)uVar8 >> 9);
        lVar6 = *plVar4 + ((uVar8 & 0x1ffffffffffffe00) - uVar10) * 8 + 0xff8;
      }
      else {
        plVar4 = (long *)((long)plVar5 + (uVar9 >> 6 & 0x3fffffffffffff8));
        lVar6 = *plVar4 + (uVar9 & 0x1ff) * 8;
      }
      FUN_003b34fc(plVar2,lVar3,plVar5,param_3,plVar4,lVar6);
      uVar8 = *(long *)(param_1 + 0x20) + lVar12;
      *(ulong *)(param_1 + 0x20) = uVar8;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) - lVar12;
      if (uVar8 < 0x400) {
        puVar7 = *(undefined8 **)(param_1 + 8);
      }
      else {
        puVar7 = *(undefined8 **)(param_1 + 8);
        do {
          free((void *)*puVar7);
          uVar8 = *(long *)(param_1 + 0x20) - 0x200;
          puVar7 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
          *(undefined8 **)(param_1 + 8) = puVar7;
          *(ulong *)(param_1 + 0x20) = uVar8;
        } while (0x3ff < uVar8);
      }
    }
  }
  plVar2 = (long *)((long)puVar7 + (uVar8 >> 6 & 0x3fffffffffffff8));
  if (*(undefined8 **)(param_1 + 0x10) == puVar7) {
    lVar12 = 0;
  }
  else {
    lVar12 = *plVar2 + (uVar8 & 0x1ff) * 8;
  }
  if (bVar1) {
    return;
  }
  if ((long)(uVar11 + (lVar12 - *plVar2 >> 3)) < 1) {
    return;
  }
  return;
}

