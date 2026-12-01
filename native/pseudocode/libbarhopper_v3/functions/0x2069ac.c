// rea decompile_all
// name: FUN_002069ac
// address: 0x2069ac
// body: available
// range: 0x2069ac-0x206b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002069ac(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint ****ppppuVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  ulong local_68;
  uint ****local_60 [2];
  int local_44;
  
  iVar7 = (int)param_2;
  if (iVar7 == 0) {
    uVar8 = 0;
    uVar9 = 1;
  }
  else {
    local_68 = 0;
    local_44 = 0;
    FUN_00206c3c(&local_68,&local_44);
    local_44 = 1;
    while( true ) {
      if (iVar7 <= local_44) break;
      iVar2 = local_44;
      if (-1 < local_44 - iVar7) {
        iVar2 = local_44 - iVar7;
      }
      FUN_00206d60(param_1 + (long)iVar2 * 0x18);
      uVar5 = FUN_00206b2c();
      if ((uVar5 & 1) != 0) {
        iVar2 = local_44;
        if (-1 < local_44 - iVar7) {
          iVar2 = local_44 - iVar7;
        }
        FUN_00206d60(param_1 + (long)iVar2 * 0x18);
        uVar5 = FUN_001fc378();
        if ((uVar5 & 1) != 0) {
          FUN_001f55e0(&local_68);
        }
        FUN_00206c3c(&local_68,&local_44);
      }
      local_44 = local_44 + 1;
    }
    uVar9 = 1;
    ppppuVar3 = (uint ****)local_60;
    if ((local_68 & 1) != 0) {
      ppppuVar3 = local_60[0];
    }
    uVar5 = (local_68 & 0x7ffffffffffffffe) << 1;
    uVar8 = *(uint *)ppppuVar3;
    uVar6 = local_68 & 0x7ffffffffffffffe;
    while (uVar6 != 0) {
      uVar4 = *(uint *)ppppuVar3;
      uVar1 = uVar4 + iVar7;
      uVar6 = FUN_00206b50((ulong)uVar4 | 0x100000000,CONCAT44(uVar9,uVar8),param_1,param_2);
      if ((uVar6 & 1) == 0) {
        uVar4 = uVar8;
      }
      else {
        uVar9 = 1;
      }
      uVar6 = FUN_00206b50((ulong)uVar1 | 0xffffffff00000000,CONCAT44(uVar9,uVar4),param_1,param_2);
      if ((uVar6 & 1) == 0) {
        uVar1 = uVar4;
      }
      else {
        uVar9 = 0xffffffff;
      }
      uVar5 = uVar5 - 4;
      uVar8 = uVar1;
      ppppuVar3 = (uint ****)((long)ppppuVar3 + 4);
      uVar6 = uVar5;
    }
    FUN_001f9854(&local_68);
  }
  return CONCAT44(uVar9,uVar8);
}

