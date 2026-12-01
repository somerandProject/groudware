// rea decompile_all
// name: FUN_0023d5d0
// address: 0x23d5d0
// body: available
// range: 0x23d5d0-0x23d6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023d5d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 extraout_x8;
  undefined4 uVar5;
  undefined4 local_54;
  undefined8 local_50;
  undefined1 auStack_48 [16];
  long local_38;
  
  FUN_0045c6a4(&DAT_004adc58);
  pcVar1 = DAT_004adc60;
  FUN_0045d7e0(&DAT_004adc58);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2,param_3);
  }
  FUN_00240488(auStack_48,param_2,param_3);
  uVar2 = FUN_0023d978(&PTR_PTR_0049e620);
  if (local_38 != 0) {
    *(undefined4 *)(local_38 + 8) = 1;
    uVar5 = 2;
    if ((uVar2 & 1) != 0) {
      uVar5 = 3;
    }
    *(undefined4 *)(local_38 + 0xc) = uVar5;
  }
  uVar3 = FUN_0023d940(auStack_48);
  uVar3 = FUN_002388c0(uVar3,"RET_CHECK failure (");
  local_50 = param_3;
  uVar3 = FUN_0023d9a0(uVar3,&local_50);
  uVar3 = FUN_002388c0(uVar3,&DAT_00139636);
  local_54 = (undefined4)param_2;
  uVar3 = FUN_0023d9c8(uVar3,&local_54);
  puVar4 = (undefined8 *)FUN_002388c0(uVar3,&DAT_0013a29b);
  uVar3 = *puVar4;
  param_1[1] = puVar4[1];
  *param_1 = uVar3;
  FUN_0023dfac();
  param_1[2] = extraout_x8;
  FUN_001bc714(&local_38);
  return;
}

