// rea decompile_all
// name: FUN_003e01e4
// address: 0x3e01e4
// body: available
// range: 0x3e01e4-0x3e0637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_003e01e4(float param_1,float param_2,long param_3,uint param_4,int param_5,int param_6,
            uint param_7,int param_8,int param_9,uint param_10,uint param_11,int param_12,
            int param_13,int param_14,long param_15,uint param_16,uint param_17,uint param_18,
            uint param_19,uint param_20)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (param_8 == 0) {
    return 2;
  }
  if (param_9 == 0) {
    return 2;
  }
  if (param_10 == 0) {
    return 2;
  }
  if (param_11 == 0) {
    return 2;
  }
  if (param_2 <= param_1) {
    return 2;
  }
  if (param_12 == 0) {
    return 2;
  }
  if (param_13 == 0) {
    return 2;
  }
  if (param_14 == 0) {
    return 2;
  }
  if (param_15 == 0) {
    return 2;
  }
  if (NAN(param_2) || NAN(param_1)) {
    return 2;
  }
  if ((param_20 & 0xfffffffb) != 0) {
    return 2;
  }
  if ((param_20 >> 2 & 1) != 0) {
    if (((param_5 != 0 || param_4 != 0) || param_6 != 0) || param_7 != 0) {
      return 2;
    }
    if ((param_11 | param_10) == 1) {
      uVar1 = (param_8 + -1) * param_12;
      uVar2 = (param_9 + -1) * param_13;
      param_7 = uVar2 >> 1;
      param_4 = uVar1 >> 1;
      param_20 = 0;
      param_5 = uVar2 - param_7;
      param_6 = uVar1 - param_4;
    }
  }
  uVar1 = *(uint *)(param_3 + 8);
  if (uVar1 <= param_16) {
    return 2;
  }
  lVar7 = *(long *)(param_3 + 0x10);
  if (*(int *)(lVar7 + (ulong)param_16 * 0x88 + 4) != 1) {
    return 2;
  }
  uVar2 = *(uint *)(lVar7 + (ulong)param_16 * 0x88 + 8);
  if ((uVar2 | 2) != 3) {
    return 2;
  }
  if (uVar1 <= param_17) {
    return 2;
  }
  if (*(int *)(lVar7 + (ulong)param_17 * 0x88 + 4) != 1) {
    return 2;
  }
  uVar8 = (ulong)param_17;
  if (*(long *)(lVar7 + uVar8 * 0x88 + 0x68) == 0) {
    return 2;
  }
  uVar3 = *(uint *)(lVar7 + uVar8 * 0x88 + 8);
  if (6 < uVar3) {
    return 2;
  }
  if ((1 << (ulong)(uVar3 & 0x1f) & 0x4aU) == 0) {
    return 2;
  }
  if (param_18 == 0xffffffff) {
    lVar9 = 0;
  }
  else {
    if (uVar1 <= param_18) {
      return 2;
    }
    lVar9 = lVar7 + (ulong)param_18 * 0x88;
    if (*(int *)(lVar9 + 4) != 1) {
      return 2;
    }
    if (*(long *)(lVar7 + (ulong)param_18 * 0x88 + 0x68) == 0) {
      return 2;
    }
    uVar4 = *(uint *)(lVar7 + (ulong)param_18 * 0x88 + 8);
    if (7 < uVar4) {
      return 2;
    }
    if ((1 << (ulong)(uVar4 & 0x1f) & 0xa2U) == 0) {
      return 2;
    }
  }
  if (uVar1 <= param_19) {
    return 2;
  }
  if (*(int *)(lVar7 + (ulong)param_19 * 0x88 + 4) != 1) {
    return 2;
  }
  uVar1 = *(uint *)(lVar7 + (ulong)param_19 * 0x88 + 8);
  if ((uVar1 | 2) != 3) {
    return 2;
  }
  if (lVar9 == 0) {
    if (uVar3 == 6) {
      if (uVar2 != 3) {
        return 2;
      }
      if (uVar1 != 3) {
        return 2;
      }
      lVar7 = lVar7 + uVar8 * 0x88;
      uVar6 = 2;
      if (*(long *)(lVar7 + 0x20) != *(long *)(lVar7 + 0x28) + -1) {
        return 2;
      }
      goto LAB_003e0570;
    }
    uVar4 = uVar1;
    if (uVar3 != 3) goto joined_r0x003e055c;
    if (uVar2 != 3) {
      return 2;
    }
    if (uVar1 != 3) {
      return 2;
    }
  }
  else {
    uVar4 = *(uint *)(lVar9 + 8);
    if (uVar3 == 6) {
      if (uVar1 != 3) {
        return 2;
      }
      if (uVar2 != 3) {
        return 2;
      }
      if (uVar4 != 7) {
        return 2;
      }
      lVar7 = lVar7 + uVar8 * 0x88;
      if (*(long *)(lVar7 + 0x20) != *(long *)(lVar7 + 0x28) + -1) {
        return 2;
      }
      uVar6 = 2;
      if (*(long *)(lVar9 + 0x20) != 0) {
        return 2;
      }
      goto LAB_003e0570;
    }
    if (uVar3 != 3) {
      if (uVar1 != 1) {
        return 2;
      }
joined_r0x003e055c:
      if (uVar2 != 1) {
        return 2;
      }
      if (uVar4 != 1) {
        return 2;
      }
      uVar6 = 1;
      goto LAB_003e0570;
    }
    if (uVar1 != 3) {
      return 2;
    }
    if (uVar2 != 3) {
      return 2;
    }
    if (uVar4 != 5) {
      return 2;
    }
  }
  uVar6 = 3;
LAB_003e0570:
  puVar5 = (undefined4 *)FUN_003dca78();
  if (puVar5 == (undefined4 *)0x0) {
    return 6;
  }
  puVar5[4] = param_4;
  puVar5[5] = param_5;
  puVar5[6] = param_6;
  puVar5[7] = param_7;
  puVar5[8] = param_8;
  puVar5[9] = param_9;
  *puVar5 = 0xb;
  puVar5[2] = uVar6;
  puVar5[10] = param_10;
  puVar5[0xb] = param_11;
  puVar5[0x1e] = param_1;
  puVar5[0x1f] = param_2;
  *(undefined1 **)(puVar5 + 0x2e) = &LAB_003e0638;
  *(undefined1 **)(puVar5 + 0x30) = &LAB_003e0960;
  puVar5[0xc] = param_12;
  puVar5[0xd] = param_13;
  puVar5[0xe] = param_14;
  uVar6 = 2;
  if (param_18 != 0xffffffff) {
    uVar6 = 3;
  }
  puVar5[0x23] = uVar6;
  puVar5[0x24] = param_19;
  *(long *)(puVar5 + 0x10) = param_15;
  puVar5[0x22] = param_18;
  puVar5[0x20] = param_16;
  puVar5[0x21] = param_17;
  puVar5[0x26] = 1;
  puVar5[0x27] = param_20;
  return 0;
}

