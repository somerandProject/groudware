// rea decompile_all
// name: FUN_00461da4
// address: 0x461da4
// body: available
// range: 0x461da4-0x461ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461da4(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long local_50;
  long lStack_48;
  long local_40;
  
  local_40 = param_2[2];
  lStack_48 = param_2[1];
  local_50 = *param_2;
  if (*(int *)(*param_1 + 4) != 0) {
    while( true ) {
      if (*(int *)param_1[1] < 1) {
        return;
      }
      iVar2 = (int)local_50;
      if (((int)local_50 == 0) && (local_50 < 0)) {
        return;
      }
      lVar1 = 0;
      do {
        lVar7 = lVar1;
        uVar5 = FUN_00461d44(&local_50);
        lVar3 = local_50;
        iVar4 = (int)uVar5;
        lVar1 = lVar7 + 1;
        local_50 = CONCAT44(local_50._4_4_,iVar4);
      } while (iVar4 == 9);
      iVar6 = (int)lVar1;
      if (*(int *)param_1[1] <= iVar6) break;
      uVar5 = FUN_00462bc4(*param_1,uVar5,1,iVar2 + 0x30);
      FUN_00462bc4(*param_1,uVar5,lVar7,0x39);
      *(int *)param_1[1] = *(int *)param_1[1] - iVar6;
    }
    if ((iVar4 < 6 && iVar6 + -1 < *(int *)param_1[1]) &&
       ((iVar4 != 5 || ((lVar3 < 0 && (iVar2 % 2 != 1 && iVar6 == 1)))))) {
      FUN_00462bc4(*param_1,uVar5,1,iVar2 + 0x30);
      FUN_004602a4(*(undefined8 *)(*param_1 + 0x10),(long)*(int *)param_1[1] + -1,0x39);
      *(undefined4 *)param_1[1] = 0;
    }
    else {
      FUN_00462bc4(*param_1,uVar5,1,iVar2 + 0x31);
      *(int *)param_1[1] = *(int *)param_1[1] + -1;
    }
  }
  return;
}

