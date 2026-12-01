// rea decompile_all
// name: FUN_001cf934
// address: 0x1cf934
// body: available
// range: 0x1cf934-0x1cfbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cf934(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  undefined *puVar11;
  long lVar12;
  uint uVar13;
  undefined1 auStack_90 [24];
  byte local_78 [8];
  ulong local_70;
  long lStack_68;
  
  FUN_001c16a0(param_3);
  iVar4 = 1;
  do {
    iVar10 = *(int *)(param_2 + 0x3c);
    uVar9 = (ulong)iVar4;
    while( true ) {
      lVar12 = *(long *)(param_1 + 8);
      if ((long)(int)((ulong)(*(long *)(param_1 + 0x10) - lVar12) >> 2) <=
          (long)((long)(iVar10 * 6 + 0xc) + uVar9)) {
        return;
      }
      if ((((long)uVar9 < 2) ||
          (((*(int *)(*(long *)(param_1 + 0x20) + uVar9 * 4 + 0x18) -
            *(int *)(*(long *)(param_1 + 0x20) + (uVar9 & 0xffffffff) * 4)) +
           *(int *)(lVar12 + uVar9 * 4 + 0x18)) / 2 <=
           *(int *)(lVar12 + (ulong)((int)uVar9 - 1) * 4))) &&
         (iVar4 = FUN_001cfd2c(param_1 + 8,uVar9 & 0xffffffff,&DAT_0013c6e8,0xb3), iVar4 < 0x40))
      break;
      uVar9 = uVar9 + 2;
    }
    iVar4 = (int)uVar9 + 6;
    FUN_001aa10c(local_78);
    iVar10 = iVar4;
    do {
      iVar1 = iVar10 + 6;
      if ((int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 2) < iVar1)
      goto LAB_001cfb6c;
      iVar8 = 0x40;
      puVar11 = &DAT_0013c280;
      uVar13 = 0xffffffff;
      for (lVar12 = 0; lVar12 != 0x30; lVar12 = lVar12 + 1) {
        iVar5 = FUN_001cfd2c(param_1 + 8,iVar10,puVar11,0xb3);
        uVar2 = (uint)lVar12;
        if (iVar8 <= iVar5) {
          uVar2 = uVar13;
          iVar5 = iVar8;
        }
        iVar8 = iVar5;
        puVar11 = puVar11 + 0x18;
        uVar13 = uVar2;
      }
      if ((int)uVar13 < 0) goto LAB_001cfb6c;
      FUN_00486608(local_78,"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-. $/+%abcd*"[uVar13]);
      iVar10 = iVar1;
    } while (uVar13 != 0x2f);
    pbVar3 = local_78;
    uVar7 = (ulong)(local_78[0] >> 1);
    if ((local_78[0] & 1) != 0) {
      pbVar3 = (byte *)(lStack_68 + -1);
      uVar7 = local_70;
    }
    FUN_001cfbac(local_78,pbVar3 + uVar7);
    if (iVar1 < (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 2)) {
      uVar7 = (ulong)(local_78[0] >> 1);
      if ((local_78[0] & 1) != 0) {
        uVar7 = local_70;
      }
      if (((int)uVar7 < *(int *)(param_2 + 0x3c)) ||
         (uVar6 = FUN_001cf6e8(local_78), (uVar6 & 1) == 0)) goto LAB_001cfb6c;
      iVar10 = 2;
      FUN_004867e0(local_78,uVar7 - 2,2);
      FUN_001aa10c(auStack_90);
      uVar7 = FUN_001cf7d0(local_78,auStack_90);
      if ((uVar7 & 1) != 0) {
        FUN_001cffd4(local_78,4,uVar9 & 0xffffffff,iVar1,param_1,param_3);
        iVar10 = 3;
      }
      FUN_00485e08(auStack_90);
    }
    else {
LAB_001cfb6c:
      iVar10 = 2;
    }
    FUN_00485e08(local_78);
    if (iVar10 != 2) {
      return;
    }
  } while( true );
}

