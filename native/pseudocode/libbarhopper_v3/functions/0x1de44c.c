// rea decompile_all
// name: FUN_001de44c
// address: 0x1de44c
// body: available
// range: 0x1de44c-0x1de60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001de44c(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 local_64 [4];
  
  uVar7 = (long)(int)param_1[6] * 4;
  uVar1 = uVar7 + 0x11;
  local_64[0] = 0;
  FUN_001c8e90(param_2,(int)uVar1 * (int)uVar1,local_64);
  lVar2 = 0;
  lVar5 = 9;
  do {
    lVar6 = *param_2;
    lVar5 = lVar5 + -1;
    *(undefined1 *)((undefined8 *)(lVar6 + lVar2) + 1) = 1;
    *(undefined8 *)(lVar6 + lVar2) = 0x101010101010101;
    lVar2 = lVar2 + uVar1;
  } while (lVar5 != 0);
  iVar4 = (int)uVar7 + 9;
  FUN_001de994(iVar4,0,8,9);
  FUN_001de994(0,iVar4,9,8);
  uVar8 = 0;
  uVar3 = (ulong)(param_1[1] - *param_1) >> 2 & 0xffffffff;
  iVar4 = (int)((ulong)(param_1[1] - *param_1) >> 2);
  uVar9 = (ulong)(iVar4 - 1);
  lVar2 = uVar3 * 4;
  if (iVar4 < 1) {
    uVar3 = 0;
  }
  do {
    if (uVar8 == uVar3) {
      FUN_001de994(6,9,1,uVar7 & 0xffffffff);
      FUN_001de994(9,6,uVar7 & 0xffffffff,1);
      if (6 < (int)param_1[6]) {
        iVar4 = (int)uVar7 + 6;
        FUN_001de994(iVar4,0,3,6);
        FUN_001de60c(0,iVar4,6,3,uVar1 & 0xffffffff,param_2);
      }
      return;
    }
    iVar4 = *(int *)(*param_1 + uVar8 * 4);
    for (lVar5 = 0; lVar2 != lVar5; lVar5 = lVar5 + 4) {
      if (uVar8 == 0) {
        if ((lVar5 != 0) && (uVar9 * 4 != lVar5)) goto LAB_001de550;
      }
      else if ((uVar8 != uVar9) || (lVar5 != 0)) {
LAB_001de550:
        FUN_001de60c(*(int *)(*param_1 + lVar5) + -2,iVar4 + -2,5,5,uVar1 & 0xffffffff,param_2);
      }
    }
    uVar8 = uVar8 + 1;
  } while( true );
}

