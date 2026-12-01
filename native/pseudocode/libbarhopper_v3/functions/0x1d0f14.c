// rea decompile_all
// name: FUN_001d0f14
// address: 0x1d0f14
// body: available
// range: 0x1d0f14-0x1d1237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0f14(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  byte local_b0 [8];
  uint local_a8;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  long local_78 [3];
  
  FUN_001c16a0(param_3);
  lVar12 = 1;
LAB_001d0f64:
  iVar11 = *(int *)(param_2 + 0x40);
  uVar10 = (ulong)(int)lVar12;
  uVar1 = (int)lVar12 + 4;
  while( true ) {
    lVar12 = *(long *)(param_1 + 8);
    iVar9 = (int)uVar10;
    if ((int)((ulong)(*(long *)(param_1 + 0x10) - lVar12) >> 2) <= iVar11 * 5 + 7 + iVar9) {
      return;
    }
    if ((((long)uVar10 < 2) ||
        (((*(int *)(*(long *)(param_1 + 0x20) + uVar10 * 4 + 0x14) -
          *(int *)(*(long *)(param_1 + 0x20) + (uVar10 & 0xffffffff) * 4)) +
         *(int *)(lVar12 + uVar10 * 4 + 0x14)) / 2 <= *(int *)(lVar12 + (ulong)(iVar9 - 1) * 4))) &&
       (iVar4 = FUN_001cfed8(param_1 + 8,uVar10 & 0xffffffff,&DAT_0013d15c,0xcc), iVar4 < 0x6b))
    break;
    uVar10 = uVar10 + 2;
    uVar1 = uVar1 + 2;
  }
  lVar12 = uVar10 + 2;
  iVar4 = (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 2);
  iVar11 = (iVar4 - iVar9) + -8;
  iVar11 = iVar4 + ((iVar11 / 10) * 10 - iVar11) + -2;
  while( true ) {
    uVar3 = iVar11 - 2;
    if (((int)uVar3 < 1) ||
       ((int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 2) < iVar11 + 1))
    goto LAB_001d10c4;
    iVar4 = FUN_001cfbe0(param_1 + 8,uVar3,&DAT_0013d16c,3,0xcc);
    if (iVar4 < 0x6b) break;
    iVar11 = iVar11 + -10;
  }
  lVar8 = *(long *)(param_1 + 8);
  if (((int)((ulong)(*(long *)(param_1 + 0x10) - lVar8) >> 2) + -1 <= (int)(iVar11 + 1U)) ||
     ((((*(int *)(*(long *)(param_1 + 0x20) + (long)iVar11 * 4) -
        *(int *)(*(long *)(param_1 + 0x20) + (ulong)uVar3 * 4)) + *(int *)(lVar8 + (long)iVar11 * 4)
       ) / 3) * 5 <= *(int *)(lVar8 + (ulong)(iVar11 + 1U) * 4))) {
    FUN_001aa10c(local_b0);
    local_90 = 0;
    FUN_001bc35c(local_78,5,&local_90);
    local_94 = 0;
    FUN_001bc35c(&local_90,5,&local_94);
    lVar8 = (long)(iVar9 + 4);
    uVar7 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    goto LAB_001d1114;
  }
LAB_001d10c4:
  iVar11 = 2;
  goto LAB_001d11b4;
LAB_001d1114:
  if (iVar11 + -3 <= lVar8) goto LAB_001d11c0;
  uVar5 = uVar7;
  for (lVar6 = 0; lVar6 != 0x14; lVar6 = lVar6 + 4) {
    *(undefined4 *)(local_78[0] + lVar6) = *(undefined4 *)(*(long *)(param_1 + 8) + uVar5);
    lVar2 = *(long *)(param_1 + 8) + uVar5;
    uVar5 = uVar5 + 8;
    *(undefined4 *)(CONCAT44(uStack_8c,local_90) + lVar6) = *(undefined4 *)(lVar2 + 4);
  }
  uVar5 = FUN_001d1238(local_78,&local_94);
  if ((uVar5 & 1) == 0) {
LAB_001d1190:
    FUN_001ab3e8(&local_90);
    FUN_001ab3e8(local_78);
    goto LAB_001d11a4;
  }
  FUN_001d12bc();
  uVar5 = FUN_001d1238(&local_90,&local_94);
  if ((uVar5 & 1) == 0) goto LAB_001d1190;
  FUN_001d12bc();
  lVar8 = lVar8 + 10;
  uVar7 = uVar7 + 0x28;
  goto LAB_001d1114;
LAB_001d11c0:
  FUN_001ab3e8(&local_90);
  FUN_001ab3e8(local_78);
  uVar1 = (uint)(local_b0[0] >> 1);
  if ((local_b0[0] & 1) != 0) {
    uVar1 = local_a8;
  }
  if ((int)uVar1 < *(int *)(param_2 + 0x40)) {
LAB_001d11a4:
    iVar11 = 2;
  }
  else {
    FUN_001cffd4(local_b0,0x80,uVar10 & 0xffffffff,iVar11 + 1,param_1,param_3);
    iVar11 = 3;
  }
  FUN_00485e08(local_b0);
LAB_001d11b4:
  if (iVar11 != 2) {
    return;
  }
  goto LAB_001d0f64;
}

