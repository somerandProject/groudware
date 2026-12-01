// rea decompile_all
// name: FUN_001fc6b4
// address: 0x1fc6b4
// body: available
// range: 0x1fc6b4-0x1fc8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fc6b4(long param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [24];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [4];
  int local_b4;
  undefined1 auStack_b0 [24];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  
  FUN_00232994(auStack_b8,param_1);
  uVar5 = FUN_00232a58(auStack_b8);
  FUN_00232994(auStack_d8,param_1 + 0x20);
  uVar6 = FUN_00232a58(auStack_d8);
  FUN_00232994(auStack_f8,param_1 + 0x40);
  local_88 = FUN_00232a58(auStack_f8);
  local_98 = uVar5;
  uStack_90 = uVar6;
  FUN_00233ed8(auStack_f0);
  FUN_00233ed8(auStack_d0);
  FUN_001fdc14();
  uVar2 = FUN_001fcf54(&local_98);
  if ((uVar2 & 1) == 0) {
    iVar3 = -0xbebc201;
    for (lVar4 = 0; lVar4 != 0x60; lVar4 = lVar4 + 0x20) {
      FUN_001fdc60();
      iVar1 = local_b4;
      FUN_001fdc14();
      if (iVar1 < 0x7ffffffd) {
        FUN_001fdc60();
        iVar1 = FUN_00232a3c(auStack_b8);
        if (iVar1 <= iVar3) {
          iVar1 = iVar3;
        }
        FUN_001fdc14();
        iVar3 = iVar1;
      }
    }
    if (-0xbebc201 < iVar3) {
      FUN_00232994(auStack_d8,param_1);
      iVar3 = -iVar3;
      FUN_002333dc(auStack_b8,auStack_d8,iVar3);
      FUN_00232a58(auStack_b8);
      FUN_00232994(auStack_118,param_1 + 0x20);
      FUN_002333dc(auStack_f8,auStack_118,iVar3);
      FUN_00232a58(auStack_f8);
      FUN_00232994(auStack_158,param_1 + 0x40);
      FUN_002333dc(auStack_138,auStack_158,iVar3);
      FUN_00232a58(auStack_138);
      FUN_00233ed8(auStack_130);
      FUN_00233ed8(auStack_150);
      FUN_00233ed8(auStack_f0);
      FUN_00233ed8(auStack_110);
      FUN_00233ed8(auStack_b0);
      FUN_00233ed8(auStack_d0);
    }
  }
  FUN_001fdbe0();
  return;
}

