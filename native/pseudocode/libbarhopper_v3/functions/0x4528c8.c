// rea decompile_all
// name: FUN_004528c8
// address: 0x4528c8
// body: available
// range: 0x4528c8-0x4529fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004528c8(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_e4 [4];
  undefined1 local_e0 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  int local_b8;
  long local_90;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined8 *local_48;
  long lStack_40;
  undefined8 local_38;
  
  local_50 = 0x2c;
  local_48 = (undefined8 *)0x0;
  lStack_40 = 0;
  local_38 = 0;
  local_60 = param_2;
  uStack_58 = param_3;
  FUN_00230f98(&local_90,&local_60);
  FUN_004529fc(&local_c0,&local_60);
  while (local_88 != local_b8 || local_90 != local_c0) {
    uStack_c8 = uStack_78;
    local_d0 = local_80;
    lVar2 = FUN_004642b4(&local_d0,0x3d,0xffffffffffffffff);
    if (lVar2 != -1) {
      auVar4 = FUN_00230e1c(&local_d0,0,lVar2);
      local_e0 = auVar4;
      auVar4 = FUN_00230e1c(&local_d0,lVar2 + 1,0xffffffffffffffff);
      uVar3 = FUN_004521f4(auVar4._0_8_,auVar4._8_8_,auStack_e4);
      if ((uVar3 & 1) != 0) {
        FUN_00452a0c(&local_48,local_e0,auStack_e4);
      }
    }
    FUN_00230fa8(&local_90);
  }
  FUN_00200e44(param_1);
  FUN_00452fcc(param_1 + 0x20);
  puVar1 = local_48;
  for (lVar2 = lStack_40 - (long)local_48; lVar2 != 0; lVar2 = lVar2 + -0x18) {
    FUN_00452a54(param_1,*puVar1,puVar1[1],*(undefined4 *)(puVar1 + 2));
    puVar1 = puVar1 + 3;
  }
  FUN_00452b08(param_1);
  FUN_001ab3e8(&local_48);
  return;
}

