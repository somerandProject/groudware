// rea decompile_all
// name: FUN_001d3750
// address: 0x1d3750
// body: available
// range: 0x1d3750-0x1d38ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d3750(undefined8 param_1,ulong param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int *param_7)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int *local_48;
  long lStack_40;
  
  lVar7 = FUN_001c3a34(param_1,param_4);
  uVar9 = *(long *)(lVar7 + 0x10) - *(long *)(lVar7 + 8);
  uVar11 = (long)uVar9 >> 2;
  if (8 < uVar11) {
    for (uVar10 = 1; uVar10 < uVar11; uVar10 = uVar10 + 2) {
      uVar8 = *(int *)(*(long *)(lVar7 + 0x20) + uVar10 * 4) - param_3;
      uVar5 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar5 = uVar8;
      }
      if (uVar5 < 3) goto LAB_001d37c0;
    }
    uVar10 = 0xffffffff;
LAB_001d37c0:
    uVar5 = (uint)uVar10;
    if ((param_2 & 1) == 0) {
      uVar5 = (uint)uVar10 - 8;
    }
    if ((0 < (int)uVar5) && ((int)(uVar5 + 8) < (int)(uVar9 >> 2))) {
      puVar1 = (undefined8 *)(*(long *)(lVar7 + 8) + (ulong)uVar5 * 4);
      iVar12 = (int)*puVar1 + (int)puVar1[2] +
               (int)((ulong)*puVar1 >> 0x20) + (int)((ulong)puVar1[2] >> 0x20) +
               (int)puVar1[1] + (int)puVar1[3] +
               (int)((ulong)puVar1[1] >> 0x20) + (int)((ulong)puVar1[3] >> 0x20);
      if (param_5 + -2 <= iVar12 && iVar12 <= param_6 + 2) {
        iVar4 = *(int *)(*(long *)(lVar7 + 0x20) + (ulong)uVar5 * 4);
        uVar5 = FUN_001d4134();
        iVar6 = FUN_001d405c();
        param_7[3] = iVar6;
        if (iVar6 != -1) {
          *param_7 = iVar4;
          param_7[1] = iVar12 + iVar4;
          FUN_001bdb2c(&local_48,8);
          uVar8 = 0;
          iVar12 = (int)((ulong)(lStack_40 - (long)local_48) >> 2) + -1;
          do {
            if ((uVar5 & 1) != uVar8) {
              if (iVar12 < 1) goto LAB_001d389c;
              iVar12 = iVar12 + -1;
              uVar8 = uVar5 & 1;
            }
            uVar5 = (int)uVar5 >> 1;
            local_48[iVar12] = local_48[iVar12] + 1;
          } while( true );
        }
        goto LAB_001d38e4;
      }
    }
  }
  return false;
LAB_001d389c:
  iVar12 = *local_48;
  iVar4 = local_48[2];
  iVar2 = local_48[4];
  iVar3 = local_48[6];
  FUN_001ab3e8(&local_48);
  param_7[4] = (((iVar12 + iVar2) - (iVar4 + iVar3)) + 9) % 9;
  param_7[2] = -1;
LAB_001d38e4:
  return iVar6 != -1;
}

