// rea decompile_all
// name: FUN_003f1dcc
// address: 0x3f1dcc
// body: available
// range: 0x3f1dcc-0x3f1fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003f1dcc(ulong *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6,
            ulong param_7)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if ((int)param_1[0x34] == 0x52) {
    *(undefined4 *)(param_1 + 0x72) = 0;
    if ((DAT_004ae038 & 1) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
      if ((param_3 != 0) && (param_4 != 0)) {
        if (param_2 == 0) {
          uVar1 = 0;
          *(undefined4 *)(param_1 + 0x72) = 2;
        }
        else {
          uVar4 = (ulong)(uint)((int)param_1[2] + (int)param_1[1]);
          uVar5 = (ulong)(uint)(*(int *)((long)param_1 + 0xc) + *(int *)((long)param_1 + 0x14));
          uVar6 = (uint)param_1[3] * param_3;
          uVar7 = *(uint *)((long)param_1 + 0x1c) * param_4;
          uVar2 = 0;
          if (uVar4 <= uVar6) {
            uVar2 = uVar6 - uVar4;
          }
          uVar6 = 0;
          uVar4 = 0;
          if (uVar5 <= uVar7) {
            uVar4 = uVar7 - uVar5;
          }
          *param_1 = param_2;
          param_1[0xe] = param_3;
          param_1[0xf] = param_4;
          param_1[0x11] = param_5;
          param_1[0x14] = uVar2;
          param_1[0x15] = uVar4;
          param_1[0x17] = param_7;
          if (param_1[0x25] == param_7) {
            if ((param_1[0x20] == param_3) && (param_1[0x21] == param_4)) {
              uVar6 = param_1[0x1f];
              if (param_2 <= uVar6) {
                param_1[0x42] = param_3 * param_2;
                *(undefined4 *)(param_1 + 0x72) = 1;
                return 0;
              }
            }
            else {
              uVar6 = 0;
            }
          }
          uVar5 = (ulong)*(uint *)((long)param_1 + 0x1c) * (ulong)(uint)param_1[3];
          uVar4 = uVar5 * param_4 * 8;
          uVar2 = (*DAT_004ae050)(DAT_004ae040,param_1[0x13],uVar4 * param_3 * param_2);
          if (uVar2 == 0) {
            uVar1 = 6;
          }
          else {
            param_1[0x13] = uVar2;
            FUN_003f4180(param_1,uVar6,2);
            uVar7 = DAT_004af290;
            uVar3 = param_1[10];
            param_1[0x5c] = uVar5 * 8;
            *(undefined4 *)(param_1 + 0x40) = 3;
            uVar1 = 0;
            param_1[0x41] = (ulong)&LAB_003f4ea8;
            param_1[0x42] = param_3 * param_2;
            if (uVar6 <= param_2) {
              uVar6 = param_2;
            }
            param_1[0x5e] = uVar3;
            param_1[0x54] = param_5;
            param_1[0x57] = param_6;
            param_1[0x5a] = uVar2;
            param_1[0x5b] = uVar4;
            param_1[0x5d] = uVar5;
            *(undefined4 *)(param_1 + 0x5f) = 0;
            param_1[0x43] = param_4;
            *(undefined4 *)(param_1 + 0x72) = 1;
            param_1[0x25] = param_7;
            param_1[0x20] = param_3;
            param_1[0x21] = param_4;
            param_1[0x56] = param_1[0x10] * 4;
            param_1[0x59] = uVar3 << 2;
            param_1[0x60] = uVar7;
            param_1[0x55] = param_1[0x10] * 4 * param_4;
            param_1[0x58] = param_4 * uVar3 * 4;
            param_1[0x1f] = uVar6;
          }
        }
      }
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

