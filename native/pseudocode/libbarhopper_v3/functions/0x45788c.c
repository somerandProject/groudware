// rea decompile_all
// name: FUN_0045788c
// address: 0x45788c
// body: available
// range: 0x45788c-0x457a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045788c(ulong *param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  param_3 = *param_4 ^ param_3;
  uVar4 = param_2;
  if (0x40 < param_2) {
    uVar5 = param_3;
    do {
      uVar6 = param_4[1] ^ *param_1;
      uVar7 = param_1[1] ^ uVar5;
      uVar8 = param_4[2] ^ param_1[2];
      uVar5 = param_1[3] ^ uVar5;
      uVar1 = param_4[3] ^ param_1[4];
      uVar2 = param_1[5] ^ param_3;
      uVar3 = param_4[4] ^ param_1[6];
      param_3 = param_1[7] ^ param_3;
      uVar6 = (uVar7 ^ (uVar6 >> 0x19 | uVar6 << 0x27)) * (uVar6 ^ (uVar7 >> 0x18 | uVar7 << 0x28));
      uVar5 = (uVar5 ^ (uVar8 >> 0x19 | uVar8 << 0x27)) * (uVar8 ^ (uVar5 >> 0x18 | uVar5 << 0x28));
      uVar2 = (uVar2 ^ (uVar1 >> 0x19 | uVar1 << 0x27)) * (uVar1 ^ (uVar2 >> 0x18 | uVar2 << 0x28));
      uVar1 = (param_3 ^ (uVar3 >> 0x19 | uVar3 << 0x27)) *
              (uVar3 ^ (param_3 >> 0x18 | param_3 << 0x28));
      uVar4 = uVar4 - 0x40;
      uVar5 = uVar6 ^ uVar6 >> 0xb ^ uVar5 ^ uVar5 >> 0xb;
      param_3 = uVar2 ^ uVar2 >> 0xb ^ uVar1 ^ uVar1 >> 0xb;
      param_1 = param_1 + 8;
    } while (0x40 < uVar4);
    param_3 = param_3 ^ uVar5;
  }
  for (; 0x10 < uVar4; uVar4 = uVar4 - 0x10) {
    uVar5 = param_4[1] ^ *param_1;
    param_3 = param_1[1] ^ param_3;
    param_3 = (param_3 ^ (uVar5 >> 0x19 | uVar5 << 0x27)) *
              (uVar5 ^ (param_3 >> 0x18 | param_3 << 0x28));
    param_3 = param_3 ^ param_3 >> 0xb;
    param_1 = param_1 + 2;
  }
  if (uVar4 < 9) {
    if (uVar4 < 4) {
      if (uVar4 == 0) {
        uVar1 = 0;
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        uVar1 = (ulong)(byte)*param_1 << 0x10 | (ulong)*(byte *)((long)param_1 + (uVar4 >> 1)) << 8
                | (ulong)*(byte *)((long)param_1 + (uVar4 - 1));
      }
    }
    else {
      uVar1 = (ulong)(uint)*param_1;
      uVar5 = (ulong)*(uint *)((long)param_1 + (uVar4 - 4));
    }
  }
  else {
    uVar1 = *param_1;
    uVar5 = *(ulong *)((long)param_1 + (uVar4 - 8));
  }
  uVar5 = uVar5 ^ param_3;
  uVar1 = param_4[1] ^ uVar1;
  uVar4 = (uVar5 ^ (uVar1 >> 0x19 | uVar1 << 0x27)) * (uVar1 ^ (uVar5 >> 0x18 | uVar5 << 0x28));
  param_2 = param_4[1] ^ param_2;
  uVar4 = uVar4 ^ uVar4 >> 0xb;
  uVar4 = (param_2 ^ (uVar4 >> 0x19 | uVar4 << 0x27)) *
          (uVar4 ^ (param_2 >> 0x18 | param_2 << 0x28));
  return uVar4 ^ uVar4 >> 0xb;
}

