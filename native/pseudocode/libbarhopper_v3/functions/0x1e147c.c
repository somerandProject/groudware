// rea decompile_all
// name: FUN_001e147c
// address: 0x1e147c
// body: available
// range: 0x1e147c-0x1e15e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001e147c(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 uVar5;
  undefined8 local_78;
  undefined8 *local_70 [3];
  undefined1 auStack_58 [40];
  
  uVar5 = FUN_001e1428();
  FUN_001c8fec(auStack_58);
  uVar2 = FUN_001e160c();
  uVar1 = FUN_001e1150(uVar5,param_1,uVar2,param_2,auStack_58);
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_001e1600();
    FUN_001e121c(param_1,auStack_58,uVar2,0x18,*(undefined1 *)(param_2 + 0x40),param_3);
    uVar2 = FUN_001e15f4();
    FUN_001e121c(param_1,auStack_58,uVar2,0x118,*(undefined1 *)(param_2 + 0x40),param_3 + 0x18);
    lVar3 = FUN_001e160c();
    local_78 = (ulong)local_78._4_4_ << 0x20;
    FUN_001c8f40(local_70,8,&local_78);
    for (lVar4 = 0; lVar4 != 8; lVar4 = lVar4 + 1) {
      *(float *)((long)local_70[0] + lVar4 * 4) = (float)(int)*(short *)(lVar3 + lVar4 * 2);
    }
    FUN_001c93d8(auStack_58,local_70);
    local_78 = *local_70[0];
    FUN_001ae3fc(param_3 + 0x30,&local_78);
    FUN_001e15e4();
    local_78 = *(undefined8 *)(extraout_x8 + 8);
    FUN_001ae3fc();
    FUN_001e15e4();
    local_78 = *(undefined8 *)(extraout_x8_00 + 0x10);
    FUN_001ae3fc();
    FUN_001e15e4();
    local_78 = *(undefined8 *)(extraout_x8_01 + 0x18);
    FUN_001ae3fc();
    FUN_001ab3e8(local_70);
  }
  FUN_001ab8ec(auStack_58);
  return uVar1 & 1;
}

