// rea decompile_all
// name: FUN_0042c130
// address: 0x42c130
// body: available
// range: 0x42c130-0x42c35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042c130(undefined8 param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint local_4c [3];
  
  if (param_2 == 0) {
    return 0;
  }
  uVar4 = 0;
  uVar9 = 0;
  uVar8 = 0;
  puVar5 = (uint *)(param_4 + 0x34);
  uVar11 = (ulong)param_2;
  uVar12 = param_2;
  do {
    uVar1 = *puVar5;
    if ((uVar1 >> 0xc & 1) != 0) {
      uVar6 = (ulong)puVar5[-5];
      uVar3 = (uint)uVar4;
      if ((uVar1 & 0x200000) != 0) {
        uVar12 = uVar3;
      }
      bVar2 = (uVar1 & 0xa0000) != 0xa0000;
      uVar10 = uVar3;
      if (bVar2) {
        uVar10 = (uint)uVar11;
      }
      uVar11 = (ulong)uVar10;
      if (!bVar2) {
        uVar9 = uVar9 + 1;
      }
      if (uVar4 == uVar6) {
        if (uVar8 < 3) {
          local_4c[uVar8] = uVar3;
        }
        uVar8 = uVar8 + 1;
      }
      else {
        puVar7 = (uint *)(param_4 + uVar6 * 0x38 + 0x34);
        uVar3 = *puVar7;
        if (((uVar1 & (uVar3 ^ 0xffffffff)) >> 2 & 1) != 0) {
          uVar3 = uVar3 | 4;
          *(uint *)(param_4 + uVar6 * 0x38 + 0x28) = puVar5[-3];
          *puVar7 = uVar3;
        }
        if (((~uVar3 & 0x3f0000) != 0) && ((~*puVar5 & 0x3f0000) == 0)) {
          *(uint *)(param_4 + uVar6 * 0x38 + 0xc) = puVar5[-10];
          *puVar7 = uVar3 | 0x3f0000;
        }
      }
    }
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 0xe;
  } while (param_2 != uVar4);
  if (((uVar9 == 1) && (1 < uVar8)) && (uVar12 == (uint)uVar11)) {
    uVar4 = FUN_0042c360(param_1,uVar8,local_4c,param_3,param_4,0);
    if ((uVar4 & 1) != 0) {
      return uVar8;
    }
    uVar4 = FUN_0042c4c0(uVar8,1,uVar12,local_4c,param_4,0);
    if ((uVar4 & 1) != 0) {
      return uVar8;
    }
    uVar11 = (ulong)uVar12;
  }
  else {
    if (param_3 <= uVar9) {
      return uVar8;
    }
    if (param_2 == 0) {
      uVar12 = 0;
    }
    else {
      uVar4 = 0;
      uVar12 = 0;
      puVar5 = (uint *)(param_4 + 0x34);
      do {
        if ((((*puVar5 ^ 0xffffffff) & 0x3f1000) == 0) && (uVar4 == puVar5[-5])) {
          uVar12 = uVar12 + 1;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 0xe;
      } while (param_2 != uVar4);
    }
    if (uVar8 <= uVar12) {
      return uVar8;
    }
    uVar4 = FUN_0042c360(param_1,uVar8,local_4c,param_3,param_4,1);
    if ((uint)uVar11 == param_2) {
      return uVar8;
    }
    if ((uVar4 & 1) != 0) {
      return uVar8;
    }
    uVar4 = FUN_0042c4c0(uVar8,uVar9,uVar11,local_4c,param_4,1);
    if ((uVar4 & 1) != 0) {
      return uVar8;
    }
  }
  FUN_0042c70c(*(undefined4 *)
                (param_4 + (ulong)*(uint *)(param_4 + uVar11 * 0x38 + 0x20) * 0x38 + 0xc),param_2,
               param_4);
  return uVar8;
}

