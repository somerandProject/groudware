// rea decompile_all
// name: FUN_0044c500
// address: 0x44c500
// body: available
// range: 0x44c500-0x44c6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0044c500(long param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auStack_48 [12];
  uint local_3c;
  undefined8 *local_38;
  
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  if (puVar7 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (puVar7 == (undefined8 *)(param_1 + 0x28)) {
    uVar6 = **(undefined8 **)(param_1 + 8);
    puVar7[1] = (*(undefined8 **)(param_1 + 8))[1];
    *puVar7 = uVar6;
    if (*(int *)(param_1 + 0x54) < 1) {
LAB_0044c6ac:
      if (*(long *)(param_1 + 0x48) == 2) {
        *(long *)(param_1 + 0x48) = *(long *)(param_1 + 8) - (long)puVar7;
      }
      *(long *)(param_1 + 8) = param_1 + 0x38;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      return puVar7;
    }
    if (-1 < param_3) {
      puVar2 = (undefined8 *)(param_1 + 0x38);
      local_38 = (undefined8 *)(param_1 + param_2 + 0x28);
LAB_0044c588:
      if (((puVar2 <= local_38) ||
          (local_38 = (undefined8 *)FUN_001b249c(local_38,&local_3c,0),
          local_38 == (undefined8 *)0x0)) || (puVar2 < local_38)) goto switchD_0044c5cc_default;
      if (local_3c == 0) goto LAB_0044c6ac;
      switch(local_3c & 7) {
      case 0:
        local_38 = (undefined8 *)FUN_001b31fc(local_38,auStack_48);
        if (local_38 == (undefined8 *)0x0) goto switchD_0044c5cc_default;
        goto LAB_0044c588;
      case 1:
        local_38 = local_38 + 1;
        break;
      case 2:
        iVar4 = FUN_00241a68(&local_38);
        if ((local_38 == (undefined8 *)0x0) || ((long)puVar2 - (long)local_38 < (long)iVar4))
        goto switchD_0044c5cc_default;
        local_38 = (undefined8 *)((long)local_38 + (long)iVar4);
        break;
      case 3:
        param_3 = param_3 + 1;
        goto LAB_0044c588;
      case 4:
        goto switchD_0044c5cc_caseD_4;
      case 5:
        local_38 = (undefined8 *)((long)local_38 + 4);
        break;
      default:
        goto switchD_0044c5cc_default;
      }
      goto LAB_0044c588;
    }
switchD_0044c5cc_default:
    do {
      uVar5 = FUN_0044ceb0(param_1,&local_38);
      if ((uVar5 & 1) == 0) {
        *(undefined4 *)(param_1 + 0x54) = 0;
        goto LAB_0044c6ac;
      }
      uVar3 = *(uint *)(param_1 + 0x18);
      if (0x10 < (int)uVar3) {
        uVar5 = *(ulong *)(param_1 + 0x48);
        uVar8 = local_38[1];
        uVar6 = *local_38;
        *(long *)(param_1 + 8) = param_1 + 0x38;
        *(undefined8 **)(param_1 + 0x10) = local_38;
        *(undefined8 *)(param_1 + 0x40) = uVar8;
        *(undefined8 *)(param_1 + 0x38) = uVar6;
        goto joined_r0x0044c674;
      }
    } while ((int)uVar3 < 1);
    memcpy((void *)(param_1 + 0x38),local_38,(ulong)uVar3);
    uVar5 = *(ulong *)(param_1 + 0x48);
    *(ulong *)(param_1 + 8) = param_1 + (ulong)uVar3 + 0x28;
    *(undefined8 **)(param_1 + 0x10) = puVar7;
joined_r0x0044c674:
    if (uVar5 < 2) {
      return puVar7;
    }
    uVar6 = 1;
  }
  else {
    *(long *)(param_1 + 8) = (long)puVar7 + (long)*(int *)(param_1 + 0x18) + -0x10;
    *(undefined8 **)(param_1 + 0x10) = (undefined8 *)(param_1 + 0x28);
    if (*(long *)(param_1 + 0x48) != 1) {
      return puVar7;
    }
    uVar6 = 2;
  }
  *(undefined8 *)(param_1 + 0x48) = uVar6;
  return puVar7;
switchD_0044c5cc_caseD_4:
  bVar1 = param_3 < 1;
  param_3 = param_3 + -1;
  if (bVar1) goto LAB_0044c6ac;
  goto LAB_0044c588;
}

