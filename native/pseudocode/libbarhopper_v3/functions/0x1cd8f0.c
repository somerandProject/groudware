// rea decompile_all
// name: FUN_001cd8f0
// address: 0x1cd8f0
// body: available
// range: 0x1cd8f0-0x1cdae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cd8f0(long param_1)

{
  int *piVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int *unaff_x20;
  int *piVar6;
  long lVar7;
  bool bVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int local_64;
  undefined8 local_58;
  
  lVar7 = 0;
  lVar3 = param_1;
  do {
    if (*(int *)(param_1 + 8) <= lVar7) {
      FUN_001ce1c4();
      return;
    }
    FUN_001ce1a8(*(undefined8 *)(param_1 + 0x28),lVar3,*(undefined4 *)(param_1 + 4));
    piVar1 = unaff_x20 + 8;
    piVar6 = unaff_x20 + 2;
    *unaff_x20 = (int)lVar7;
    local_58 = 0;
    FUN_001ca644(piVar1,&local_58);
    iVar4 = 0;
    bVar8 = false;
    pbVar9 = (byte *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc) * (long)(int)lVar7);
    while( true ) {
      local_58 = CONCAT44(local_58._4_4_,iVar4);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 + -7 <= iVar4) break;
      bVar2 = *pbVar9;
      if (bVar2 == 0) {
        if (bVar8 == false) {
          iVar4 = local_58._4_4_ + 8;
        }
        else {
          FUN_001bc3bc(piVar6,(long)&local_58 + 4);
          FUN_001bc3bc(piVar1,&local_58);
          iVar4 = 8;
        }
        bVar8 = false;
LAB_001cda48:
        local_58 = CONCAT44(iVar4,(int)local_58);
      }
      else {
        if (bVar2 == 0xff) {
          if (bVar8 == false) {
            FUN_001bc3bc(piVar6,(long)&local_58 + 4);
            FUN_001bc3bc(piVar1,&local_58);
            iVar4 = 8;
          }
          else {
            iVar4 = local_58._4_4_ + 8;
          }
          bVar8 = true;
          goto LAB_001cda48;
        }
        uVar11 = 0x80;
        for (iVar4 = 0; iVar4 != 8; iVar4 = iVar4 + 1) {
          if (bVar8 == ((uVar11 & bVar2) == 0)) {
            FUN_001ce200();
            local_64 = iVar4 + (int)local_58;
            FUN_001ca644(piVar1,&local_64);
            bVar8 = (bool)(bVar8 ^ 1);
            iVar5 = 1;
          }
          else {
            iVar5 = local_58._4_4_ + 1;
          }
          local_58 = CONCAT44(iVar5,(int)local_58);
          uVar11 = uVar11 >> 1;
        }
      }
      iVar4 = (int)local_58 + 8;
      pbVar9 = pbVar9 + 1;
    }
    if (iVar4 < iVar5) {
      uVar11 = (uint)*pbVar9;
    }
    else {
      uVar11 = 0;
    }
    uVar10 = 0x80;
    while (iVar4 < iVar5) {
      if (bVar8 == ((uVar10 & uVar11) == 0)) {
        FUN_001bc3bc(piVar6,(long)&local_58 + 4);
        FUN_001bc3bc(piVar1,&local_58);
        iVar5 = *(int *)(param_1 + 4);
        bVar8 = (bool)(bVar8 ^ 1);
        local_58._4_4_ = 1;
      }
      else {
        local_58._4_4_ = local_58._4_4_ + 1;
        local_58._0_4_ = iVar4;
      }
      iVar4 = (int)local_58 + 1;
      uVar10 = uVar10 >> 1;
      local_58 = CONCAT44(local_58._4_4_,iVar4);
    }
    lVar3 = FUN_001ce200();
    lVar7 = lVar7 + 1;
    unaff_x20 = piVar6;
  } while( true );
}

