// rea decompile_all
// name: FUN_001f18ec
// address: 0x1f18ec
// body: available
// range: 0x1f18ec-0x1f1ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_001f18ec(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  ushort uVar1;
  uint3 uVar2;
  uint uVar3;
  uint5 uVar4;
  uint6 uVar5;
  uint7 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long local_28;
  undefined1 local_20 [2];
  undefined1 local_1e [2];
  undefined1 local_1c [2];
  undefined1 local_1a [2];
  undefined4 local_18;
  
  puVar9 = (undefined8 *)((long)&local_18 + 1);
  local_28 = 0;
  _local_20 = 0;
  local_18 = (uint)(byte)"0123456789abcdef"[param_3 & 0xf] << 0x10;
  if (param_3 < 0x10) {
    puVar7 = (undefined8 *)((long)&local_18 + 2);
  }
  else {
    uVar1 = CONCAT11("0123456789abcdef"[param_3 & 0xf],"0123456789abcdef"[param_3 >> 4 & 0xf]);
    local_18 = (uint)uVar1 << 8;
    puVar7 = puVar9;
    puVar9 = (undefined8 *)&local_18;
    if (0xff < param_3) {
      puVar7 = (undefined8 *)((long)local_20 + 7);
      local_18 = (uint)CONCAT21(uVar1,"0123456789abcdef"[param_3 >> 8 & 0xf]);
      puVar9 = puVar7;
      puVar8 = (undefined8 *)&local_18;
      if (0xfff < param_3) {
        _local_20 = (ulong)(byte)"0123456789abcdef"[param_3 >> 0xc & 0xf] << 0x38;
        puVar9 = (undefined8 *)((long)local_20 + 6);
        if (param_3 < 0x10000) goto LAB_001f1aac;
        puVar7 = (undefined8 *)((long)local_20 + 5);
        uVar1 = CONCAT11("0123456789abcdef"[param_3 >> 0xc & 0xf],
                         "0123456789abcdef"[param_3 >> 0x10 & 0xf]);
        _local_20 = (ulong)uVar1 << 0x30;
        puVar9 = puVar7;
        puVar8 = (undefined8 *)((long)local_20 + 6);
        if (0xfffff < param_3) {
          uVar2 = CONCAT21(uVar1,"0123456789abcdef"[param_3 >> 0x14 & 0xf]);
          _local_20 = (ulong)uVar2 << 0x28;
          puVar9 = (undefined8 *)((long)local_20 + 4);
          if (param_3 >> 0x18 == 0) goto LAB_001f1aac;
          puVar7 = (undefined8 *)((long)local_20 + 3);
          uVar3 = CONCAT31(uVar2,"0123456789abcdef"[param_3 >> 0x18 & 0xf]);
          _local_20 = (ulong)uVar3 << 0x20;
          puVar9 = puVar7;
          puVar8 = (undefined8 *)((long)local_20 + 4);
          if (param_3 >> 0x1c != 0) {
            uVar4 = CONCAT41(uVar3,"0123456789abcdef"[param_3 >> 0x1c & 0xf]);
            _local_20 = (ulong)uVar4 << 0x18;
            puVar9 = (undefined8 *)((long)local_20 + 2);
            if (param_3 >> 0x20 == 0) goto LAB_001f1aac;
            puVar7 = (undefined8 *)((long)local_20 + 1);
            uVar5 = CONCAT51(uVar4,"0123456789abcdef"[param_3 >> 0x20 & 0xf]);
            _local_20 = (ulong)uVar5 << 0x10;
            puVar9 = puVar7;
            puVar8 = (undefined8 *)((long)local_20 + 2);
            if (param_3 >> 0x24 != 0) {
              uVar6 = CONCAT61(uVar5,"0123456789abcdef"[param_3 >> 0x24 & 0xf]);
              _local_20 = (ulong)uVar6 << 8;
              puVar9 = (undefined8 *)local_20;
              if (param_3 >> 0x28 == 0) goto LAB_001f1aac;
              puVar7 = (undefined8 *)((ulong)&local_28 | 7);
              _local_20 = CONCAT71(uVar6,"0123456789abcdef"[param_3 >> 0x28 & 0xf]);
              puVar9 = puVar7;
              puVar8 = (undefined8 *)local_20;
              if (param_3 >> 0x2c != 0) {
                puVar8 = (undefined8 *)((ulong)&local_28 | 6);
                local_28 = (ulong)(byte)"0123456789abcdef"[param_3 >> 0x2c & 0xf] << 0x38;
                puVar9 = puVar8;
                if (param_3 >> 0x30 == 0) goto LAB_001f1aac;
                puVar7 = (undefined8 *)((ulong)&local_28 | 5);
                uVar1 = CONCAT11("0123456789abcdef"[param_3 >> 0x2c & 0xf],
                                 "0123456789abcdef"[param_3 >> 0x30 & 0xf]);
                local_28 = (ulong)uVar1 << 0x30;
                puVar9 = puVar7;
                if (param_3 >> 0x34 != 0) {
                  puVar8 = (undefined8 *)((ulong)&local_28 | 4);
                  uVar2 = CONCAT21(uVar1,"0123456789abcdef"[param_3 >> 0x34 & 0xf]);
                  local_28 = (ulong)uVar2 << 0x28;
                  puVar9 = puVar8;
                  if (param_3 >> 0x38 == 0) goto LAB_001f1aac;
                  puVar7 = (undefined8 *)((ulong)&local_28 | 3);
                  uVar3 = CONCAT31(uVar2,"0123456789abcdef"[param_3 >> 0x38 & 0xf]);
                  local_28 = (ulong)uVar3 << 0x20;
                  puVar9 = puVar7;
                  if (param_3 >> 0x3c != 0) {
                    puVar9 = (undefined8 *)((ulong)&local_28 | 2);
                    local_28 = (ulong)CONCAT41(uVar3,"0123456789abcdef"[param_3 >> 0x3c]) << 0x18;
                    goto LAB_001f1aac;
                  }
                }
              }
            }
          }
        }
      }
      puVar7 = puVar8;
    }
  }
LAB_001f1aac:
  *(undefined1 *)puVar9 = 0x78;
  *(undefined1 *)((long)puVar7 + -2) = 0x30;
  FUN_001f1434();
  return;
}

