// rea decompile_all
// name: FUN_00452cb4
// address: 0x452cb4
// body: available
// range: 0x452cb4-0x452dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00452cb4(long param_1,long param_2,undefined8 *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  
  local_50 = param_1;
  lStack_48 = param_2;
  lVar3 = FUN_004642b4(&local_50,0x2f,0xffffffffffffffff);
  if (lVar3 != -1) {
    local_50 = local_50 + lVar3 + 1;
    lStack_48 = lStack_48 - (lVar3 + 1);
  }
  lStack_58 = lStack_48;
  local_60 = local_50;
  lVar3 = FUN_00464278(&local_60,0x2e,0);
  if (lVar3 != -1) {
    param_2 = (lVar3 + param_2) - lStack_58;
    lStack_58 = lVar3;
  }
  uVar4 = FUN_00452dd0(&local_60,&DAT_0012affd,4);
  pbVar7 = (byte *)*param_3;
  pbVar1 = (byte *)param_3[1];
  lVar3 = param_2 + -4;
  if ((uVar4 & 1) == 0) {
    lVar3 = param_2;
  }
  while( true ) {
    if (pbVar1 == pbVar7) {
      return param_4;
    }
    uVar4 = *(ulong *)(pbVar7 + 8);
    pbVar2 = *(byte **)(pbVar7 + 0x10);
    if ((*pbVar7 & 1) == 0) {
      pbVar2 = pbVar7 + 1;
      uVar4 = (ulong)(*pbVar7 >> 1);
    }
    if (pbVar7[0x18] == 0) {
      lVar5 = local_60;
      lVar6 = lStack_58;
    }
    else {
      lVar5 = param_1;
      lVar6 = lVar3;
    }
    uVar4 = FUN_00452628(pbVar2,uVar4,lVar5,lVar6);
    if ((uVar4 & 1) != 0) break;
    pbVar7 = pbVar7 + 0x20;
  }
  if (*(int *)(pbVar7 + 0x1c) != -0x8000) {
    param_4 = *(int *)(pbVar7 + 0x1c);
  }
  return param_4;
}

