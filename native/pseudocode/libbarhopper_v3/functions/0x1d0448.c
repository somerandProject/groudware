// rea decompile_all
// name: FUN_001d0448
// address: 0x1d0448
// body: available
// range: 0x1d0448-0x1d067f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0448(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  byte local_78 [2];
  undefined1 local_76;
  uint local_70;
  
  uVar3 = FUN_001c16a0(param_3);
  uVar5 = 1;
LAB_001d048c:
  iVar7 = *(int *)(param_2 + 0x44);
  lVar8 = *(long *)(param_1 + 8);
  lVar9 = *(long *)(param_1 + 0x10);
  lVar4 = *(long *)(param_1 + 0x20);
  iVar1 = (int)uVar5;
  lVar11 = 0;
  iVar6 = iVar1 + 7;
  do {
    if ((lVar9 - lVar8) * 0x40000000 >> 0x20 < (long)(iVar7 * 8 + 0xf) + (long)iVar1 + lVar11) {
      return;
    }
    iVar10 = (int)lVar11;
    if ((iVar1 + lVar11 < 2) ||
       (((*(int *)(lVar4 + (long)iVar1 * 4 + 0x1c + lVar11 * 4) -
         *(int *)(lVar4 + (iVar1 + lVar11 & 0xffffffffU) * 4)) +
        *(int *)(lVar8 + (long)iVar1 * 4 + 0x1c + lVar11 * 4)) / 2 <=
        *(int *)(lVar8 + (ulong)(uint)(iVar1 + -1 + iVar10) * 4))) {
      FUN_001d0a10(uVar3,iVar1 + iVar10);
      uVar3 = FUN_001d09dc();
      if ((uVar3 & 1) != 0) break;
    }
    lVar11 = lVar11 + 2;
    iVar6 = iVar6 + 2;
  } while( true );
  uVar3 = FUN_001d0a10(uVar3,iVar1 + iVar10);
  local_78[0] = 2;
  uVar5 = lVar11 + (uVar5 & 0xffffffff) + 8;
  *(char *)((ulong)local_78 | 1) = (char)uVar3;
  local_76 = 0;
  do {
    iVar7 = iVar6;
    if (((int)((ulong)(lVar9 - lVar8) >> 2) <= iVar7 + 8) ||
       (uVar2 = FUN_001d0a10(uVar3,iVar7 + 1), (uVar2 & 0xff) == 0x21)) goto LAB_001d0624;
    FUN_00486608(local_78,uVar2);
    uVar3 = FUN_001d09dc(uVar2);
    lVar8 = *(long *)(param_1 + 8);
    lVar9 = *(long *)(param_1 + 0x10);
    iVar6 = iVar7 + 8;
  } while ((uVar3 & 1) == 0);
  if (((int)((ulong)(lVar9 - lVar8) >> 2) <= iVar7 + 9) ||
     (((*(int *)(*(long *)(param_1 + 0x20) + (long)(iVar7 + 7) * 4) -
       *(int *)(*(long *)(param_1 + 0x20) + (long)iVar7 * 4)) +
      *(int *)(lVar8 + (long)(iVar7 + 7) * 4)) / 2 <= *(int *)(lVar8 + (long)iVar6 * 4))) {
    uVar2 = (uint)(local_78[0] >> 1);
    if ((local_78[0] & 1) != 0) {
      uVar2 = local_70;
    }
    if (*(int *)(param_2 + 0x44) <= (int)uVar2) {
      FUN_001cffd4(local_78,8,iVar1 + iVar10,iVar6,param_1,param_3);
      FUN_00485e08(local_78);
      return;
    }
  }
LAB_001d0624:
  uVar3 = FUN_00485e08(local_78);
  goto LAB_001d048c;
}

