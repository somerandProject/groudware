// rea decompile_all
// name: FUN_003e1c1c
// address: 0x3e1c1c
// body: available
// range: 0x3e1c1c-0x3e1e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e1c1c(float param_1,float param_2,long param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
            uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (1 < (uint)(param_9 * param_8)) {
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
    if (NAN(param_2) || NAN(param_1)) {
      return 2;
    }
    if (((((param_16 >> 2 & 1) == 0) ||
         (((param_5 == 0 && param_4 == 0) && param_6 == 0) && param_7 == 0)) &&
        (param_14 < *(uint *)(param_3 + 8))) &&
       (lVar4 = *(long *)(param_3 + 0x10), *(int *)(lVar4 + (ulong)param_14 * 0x88 + 4) == 1)) {
      uVar5 = (ulong)param_14;
      uVar1 = *(uint *)(lVar4 + uVar5 * 0x88 + 8);
      if ((((uVar1 | 2) == 3) && (param_15 < *(uint *)(param_3 + 8))) &&
         (*(int *)(lVar4 + (ulong)param_15 * 0x88 + 4) == 1)) {
        uVar6 = (ulong)param_15;
        uVar2 = *(uint *)(lVar4 + uVar6 * 0x88 + 8);
        if (uVar2 == 1) {
          uVar7 = 1;
        }
        else {
          if (uVar2 != 3) {
            return 2;
          }
          uVar7 = 3;
        }
        if ((uVar1 == uVar2) &&
           ((1 < uVar1 - 3 ||
            ((*(int *)(lVar4 + uVar5 * 0x88 + 0x10) == *(int *)(lVar4 + uVar6 * 0x88 + 0x10) &&
             (*(float *)(lVar4 + uVar5 * 0x88 + 0x18) == *(float *)(lVar4 + uVar6 * 0x88 + 0x18)))))
           )) {
          puVar3 = (undefined4 *)FUN_003dca78();
          if (puVar3 == (undefined4 *)0x0) {
            return 6;
          }
          puVar3[2] = uVar7;
          *puVar3 = 0x14;
          puVar3[0x23] = 1;
          puVar3[0x24] = param_15;
          puVar3[4] = param_4;
          puVar3[5] = param_5;
          puVar3[6] = param_6;
          puVar3[7] = param_7;
          puVar3[8] = param_8;
          puVar3[9] = param_9;
          puVar3[10] = param_10;
          puVar3[0xb] = param_11;
          puVar3[0xc] = param_12;
          puVar3[0xd] = param_13;
          puVar3[0x1e] = param_1;
          puVar3[0x1f] = param_2;
          puVar3[0x20] = param_14;
          puVar3[0x26] = 1;
          puVar3[0x27] = param_16;
          *(undefined1 **)(puVar3 + 0x2e) = &LAB_003e1e48;
          *(undefined1 **)(puVar3 + 0x30) = &LAB_003e1fa0;
          return 0;
        }
      }
    }
  }
  return 2;
}

