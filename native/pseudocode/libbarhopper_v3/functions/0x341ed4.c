// rea decompile_all
// name: FUN_00341ed4
// address: 0x341ed4
// body: available
// range: 0x341ed4-0x34216b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00341ed4(ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  uVar6 = param_1[2];
  uVar2 = *param_1 & 0xffffffff;
  uVar3 = param_1[1] & 0xffffffff;
  uVar4 = uVar6 & 0xffffffff ^ *param_1 >> 0x20 ^ uVar3 * 0xcd9e8d57 >> 0x20;
  iVar5 = (int)uVar6;
  uVar8 = (uVar6 ^ uVar2 * 0xd2511f53 ^ param_1[1]) >> 0x20;
  uVar3 = (ulong)(iVar5 + 0x9e3779b9) ^ uVar3 * -0x326172a900000000 >> 0x20 ^
          uVar8 * 0xcd9e8d57 >> 0x20;
  iVar7 = (int)(uVar6 >> 0x20);
  uVar6 = (ulong)(iVar7 + 0xbb67ae85) ^ (uVar4 * 0xd2511f53 ^ uVar2 * -0x2daee0ad00000000) >> 0x20;
  uVar2 = (ulong)(iVar5 + 0x3c6ef372) ^ uVar8 * -0x326172a900000000 >> 0x20 ^
          uVar6 * 0xcd9e8d57 >> 0x20;
  uVar8 = (ulong)(iVar7 + 0x76cf5d0a) ^ (uVar3 * 0xd2511f53 ^ uVar4 * -0x2daee0ad00000000) >> 0x20;
  uVar4 = (ulong)(iVar5 + 0xdaa66d2b) ^ uVar6 * -0x326172a900000000 >> 0x20 ^
          uVar8 * 0xcd9e8d57 >> 0x20;
  uVar3 = (ulong)(iVar7 + 0x32370b8f) ^ (uVar2 * 0xd2511f53 ^ uVar3 * -0x2daee0ad00000000) >> 0x20;
  uVar8 = (ulong)(iVar5 + 0x78dde6e4) ^ uVar8 * -0x326172a900000000 >> 0x20 ^
          uVar3 * 0xcd9e8d57 >> 0x20;
  uVar2 = (ulong)(iVar7 + 0xed9eba14) ^ (uVar4 * 0xd2511f53 ^ uVar2 * -0x2daee0ad00000000) >> 0x20;
  uVar6 = (ulong)(iVar5 + 0x1715609d) ^ uVar3 * -0x326172a900000000 >> 0x20 ^
          uVar2 * 0xcd9e8d57 >> 0x20;
  uVar4 = (ulong)(iVar7 + 0xa9066899) ^ (uVar8 * 0xd2511f53 ^ uVar4 * -0x2daee0ad00000000) >> 0x20;
  uVar3 = (ulong)(iVar5 + 0xb54cda56) ^ uVar2 * -0x326172a900000000 >> 0x20 ^
          uVar4 * 0xcd9e8d57 >> 0x20;
  uVar9 = (ulong)(iVar7 + 0x646e171e) ^ (uVar6 * 0xd2511f53 ^ uVar8 * -0x2daee0ad00000000) >> 0x20;
  uVar2 = *param_1;
  uVar4 = (ulong)(iVar5 + 0x5384540f) ^ uVar4 * -0x326172a900000000 >> 0x20 ^
          uVar9 * 0xcd9e8d57 >> 0x20;
  uVar8 = (ulong)(iVar7 + 0x1fd5c5a3) ^ (uVar3 * 0xd2511f53 ^ uVar6 * -0x2daee0ad00000000) >> 0x20;
  uVar6 = (ulong)(iVar5 + 0xf1bbcdc8) ^ uVar9 * -0x326172a900000000 >> 0x20 ^
          uVar8 * 0xcd9e8d57 >> 0x20;
  uVar3 = (ulong)(iVar7 + 0xdb3d7428) ^ (uVar4 * 0xd2511f53 ^ uVar3 * -0x2daee0ad00000000) >> 0x20;
  *(int *)param_1 = (int)uVar2 + 1;
  if ((((int)uVar2 == -1) &&
      (iVar1 = *(int *)((long)param_1 + 4), *(int *)((long)param_1 + 4) = iVar1 + 1, iVar1 == -1))
     && (uVar2 = param_1[1], *(int *)(param_1 + 1) = (int)uVar2 + 1, (int)uVar2 == -1)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  }
  auVar10._8_8_ =
       (ulong)(iVar7 + 0x96a522ad) ^ (uVar6 * 0xd2511f53 ^ uVar4 * -0x2daee0ad00000000) >> 0x20 |
       uVar6 * -0x2daee0ad00000000;
  auVar10._0_8_ =
       (ulong)(iVar5 + 0x8ff34781) ^ uVar8 * -0x326172a900000000 >> 0x20 ^
       uVar3 * 0xcd9e8d57 >> 0x20 | uVar3 * -0x326172a900000000;
  return auVar10;
}

