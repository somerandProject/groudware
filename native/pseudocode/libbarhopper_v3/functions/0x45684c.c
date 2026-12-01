// rea decompile_all
// name: FUN_0045684c
// address: 0x45684c
// body: available
// range: 0x45684c-0x45693b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045684c(ulong *param_1,uint param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_110 [16];
  long local_100;
  undefined1 auStack_f8 [160];
  undefined8 local_58;
  undefined8 local_50;
  long lStack_48;
  
  *param_1 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  if (param_2 != 0) {
    local_50 = param_5;
    lStack_48 = param_6;
    if (param_4 != 0) {
      lVar2 = FUN_004855e0(0x40);
      local_58 = 0;
      FUN_0045693c(lVar2,(ulong)param_2,param_3,param_4,&local_58);
      FUN_004565ec(&local_58);
      if (param_6 != 0) {
        FUN_001dbf58(lVar2 + 0x20,&local_50);
      }
      *param_1 = lVar2 + 1;
    }
    if ((DAT_004c1db8 & 1) != 0) {
      iVar1 = FUN_0045efa4(auStack_f8,0x14,1);
      local_100 = (long)iVar1;
      if (iVar1 != 0) {
        uVar3 = FUN_0023eb10(auStack_110,&local_100,0xa8);
        FUN_00457770(uVar3,"AbslStatusStackTracePayload");
        FUN_0023e754(auStack_110);
      }
    }
  }
  return;
}

