// rea decompile_all
// name: FUN_003e1154
// address: 0x3e1154
// body: available
// range: 0x3e1154-0x3e13bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e1154(float param_1,float param_2,long param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  undefined4 uVar9;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (((((param_2 <= param_1) || (uVar1 = *(uint *)(param_3 + 8), uVar1 <= param_4)) ||
       (lVar6 = *(long *)(param_3 + 0x10), *(int *)(lVar6 + (ulong)param_4 * 0x88 + 4) != 1)) ||
      ((uVar2 = *(uint *)(lVar6 + (ulong)param_4 * 0x88 + 8), (uVar2 | 2) != 3 || (uVar1 <= param_5)
       ))) || ((*(int *)(lVar6 + (ulong)param_5 * 0x88 + 4) != 1 ||
               ((*(long *)(lVar6 + (ulong)param_5 * 0x88 + 0x68) == 0 ||
                (uVar3 = *(uint *)(lVar6 + (ulong)param_5 * 0x88 + 8), (uVar3 | 2) != 3)))))) {
    return 2;
  }
  if (param_6 == 0xffffffff) {
    lVar8 = 0;
  }
  else {
    if (uVar1 <= param_6) {
      return 2;
    }
    lVar8 = lVar6 + (ulong)param_6 * 0x88;
    if (*(int *)(lVar8 + 4) != 1) {
      return 2;
    }
    if (*(long *)(lVar6 + (ulong)param_6 * 0x88 + 0x68) == 0) {
      return 2;
    }
    if ((*(uint *)(lVar6 + (ulong)param_6 * 0x88 + 8) | 4) != 5) {
      return 2;
    }
  }
  if (uVar1 <= param_7) {
    return 2;
  }
  if (*(int *)(lVar6 + (ulong)param_7 * 0x88 + 4) != 1) {
    return 2;
  }
  uVar1 = *(uint *)(lVar6 + (ulong)param_7 * 0x88 + 8);
  if ((uVar1 | 2) != 3) {
    return 2;
  }
  if (lVar8 == 0) {
    uVar4 = uVar1;
    if (uVar3 != 1) {
      if (uVar2 != 3) {
        return 2;
      }
      if (uVar1 != 3) {
        return 2;
      }
      goto LAB_003e1360;
    }
  }
  else {
    uVar4 = *(uint *)(lVar8 + 8);
    if (uVar3 != 1) {
      if (uVar1 != 3) {
        return 2;
      }
      if (uVar2 != 3) {
        return 2;
      }
      if (uVar4 != 5) {
        return 2;
      }
LAB_003e1360:
      uVar9 = 3;
      goto LAB_003e1364;
    }
    if (uVar1 != 1) {
      return 2;
    }
  }
  if (uVar2 != 1) {
    return 2;
  }
  if (uVar4 != 1) {
    return 2;
  }
  uVar9 = 1;
LAB_003e1364:
  puVar5 = (undefined4 *)FUN_003dca78();
  if (puVar5 == (undefined4 *)0x0) {
    return 6;
  }
  *puVar5 = 0xf;
  uVar7 = 2;
  if (param_6 != 0xffffffff) {
    uVar7 = 3;
  }
  puVar5[2] = uVar9;
  puVar5[0x1e] = param_1;
  puVar5[0x1f] = param_2;
  puVar5[0x20] = param_4;
  puVar5[0x21] = param_5;
  puVar5[0x26] = 1;
  puVar5[0x27] = param_8;
  puVar5[0x23] = uVar7;
  puVar5[0x24] = param_7;
  puVar5[0x22] = param_6;
  *(undefined1 **)(puVar5 + 0x2e) = &LAB_003e13c0;
  *(undefined1 **)(puVar5 + 0x30) = &LAB_003e1550;
  return 0;
}

