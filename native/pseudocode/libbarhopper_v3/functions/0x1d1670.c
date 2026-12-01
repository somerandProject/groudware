// rea decompile_all
// name: FUN_001d1670
// address: 0x1d1670
// body: available
// range: 0x1d1670-0x1d1a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d1670(long param_1,undefined8 param_2)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_90 [24];
  byte local_78 [16];
  char *local_68;
  
  FUN_001c16a0(param_2);
  uVar7 = 1;
LAB_001d16b8:
  uVar11 = uVar7;
  lVar2 = *(long *)(param_1 + 8);
  iVar10 = (int)uVar11;
  iVar5 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar2) >> 2);
  if (iVar5 <= iVar10 + 0x20) {
    return;
  }
  if (1 < iVar10) goto code_r0x001d16dc;
  goto LAB_001d1708;
code_r0x001d16dc:
  uVar12 = iVar10 + 2;
  uVar7 = (ulong)uVar12;
  if (*(int *)(lVar2 + (ulong)(iVar10 - 1) * 4) <
      (*(int *)(*(long *)(param_1 + 0x20) + (long)(int)uVar12 * 4) -
      *(int *)(*(long *)(param_1 + 0x20) + uVar11 * 4)) + *(int *)(lVar2 + (long)(int)uVar12 * 4))
  goto LAB_001d16b8;
LAB_001d1708:
  uVar7 = FUN_001d1a48(param_1 + 8,uVar11);
  if ((uVar7 & 1) == 0) {
    uVar7 = (ulong)(iVar10 + 2);
    goto LAB_001d16b8;
  }
  if (((iVar10 + 0x3a < iVar5) && (uVar7 = FUN_001d1b40(param_1,iVar10 + 0x38), (uVar7 & 1) != 0))
     && (uVar7 = FUN_001d1b80(param_1,iVar10 + 0x1b), (uVar7 & 1) != 0)) {
    iVar5 = iVar10 + 3;
    FUN_001aa058(local_78,&DAT_0012d22d);
    uVar12 = 0;
    for (uVar13 = 5; uVar13 != 0xffffffff; uVar13 = uVar13 - 1) {
      uVar8 = FUN_001d1bcc(param_1,iVar5,1);
      uVar4 = (uint)uVar8;
      if ((int)uVar4 < 0) goto LAB_001d180c;
      FUN_001d1cc0(uVar8,uVar4 % 10 | 0x30);
      uVar3 = 1 << (ulong)(uVar13 & 0x1f);
      if ((int)uVar4 < 10) {
        uVar3 = 0;
      }
      iVar5 = iVar5 + 4;
      uVar12 = uVar3 | uVar12;
    }
    iVar5 = FUN_001d1378(uVar12);
    if (-1 < iVar5) {
      iVar6 = 0x20;
      pcVar1 = (char *)((ulong)local_78 | 1);
      if ((local_78[0] & 1) != 0) {
        pcVar1 = local_68;
      }
      *pcVar1 = (char)iVar5 + '0';
      for (; iVar6 != 0x38; iVar6 = iVar6 + 4) {
        uVar8 = FUN_001d1cb0();
        if ((int)uVar8 < 0) goto LAB_001d180c;
        FUN_001d1cc0(uVar8,(int)uVar8 + 0x30);
      }
      uVar7 = FUN_001d12cc(local_78);
      if ((uVar7 & 1) != 0) {
        iVar5 = iVar10 + 0x3b;
        pcVar1 = (char *)((ulong)local_78 | 1);
        if ((local_78[0] & 1) != 0) {
          pcVar1 = local_68;
        }
        if (*pcVar1 == '0') {
          FUN_004867e0(local_78,0,1);
          uVar8 = 0x200;
        }
        else {
          uVar8 = 0x20;
        }
        goto LAB_001d1a18;
      }
    }
LAB_001d180c:
    FUN_001d1cd0();
  }
  if (((iVar10 + 0x2a < (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 2)) &&
      (uVar7 = FUN_001d1b40(param_1,iVar10 + 0x28), (uVar7 & 1) != 0)) &&
     (uVar7 = FUN_001d1b80(param_1,iVar10 + 0x13), (uVar7 & 1) != 0)) {
    FUN_001aa10c(local_78);
    for (iVar5 = 3; iVar5 != 0x13; iVar5 = iVar5 + 4) {
      uVar8 = FUN_001d1cb0();
      if ((int)uVar8 < 0) goto LAB_001d18a4;
      FUN_001d1cc0(uVar8,(int)uVar8 + 0x30);
    }
    for (iVar5 = 0x18; iVar5 != 0x28; iVar5 = iVar5 + 4) {
      uVar8 = FUN_001d1cb0();
      if ((int)uVar8 < 0) goto LAB_001d18a4;
      FUN_001d1cc0(uVar8,(int)uVar8 + 0x30);
    }
    uVar7 = FUN_001d12cc(local_78);
    if ((uVar7 & 1) != 0) {
      iVar5 = iVar10 + 0x2b;
      uVar8 = 0x40;
      goto LAB_001d1a18;
    }
LAB_001d18a4:
    FUN_001d1cd0();
  }
  uVar7 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
  if (iVar10 + 0x20 < (int)(uVar7 >> 2)) {
    uVar9 = FUN_001d1c54(param_1,iVar10 + 0x1b,6);
    if ((((uVar9 & 1) != 0) &&
        (iVar5 = iVar10 + 0x21, (ulong)(long)iVar5 <= (ulong)((long)uVar7 >> 2))) &&
       (iVar6 = FUN_001cfd2c(param_1 + 8,iVar10 + 0x1b,&DAT_0013d3c8,0xb3), iVar6 < 0x6b)) {
      iVar6 = iVar10 + 3;
      FUN_001aa10c(local_78);
      uVar12 = 0;
      for (uVar13 = 5; uVar13 != 0xffffffff; uVar13 = uVar13 - 1) {
        uVar8 = FUN_001d1bcc(param_1,iVar6,1);
        uVar4 = (uint)uVar8;
        if ((int)uVar4 < 0) goto LAB_001d1998;
        FUN_001d1cc0(uVar8,uVar4 % 10 | 0x30);
        uVar3 = 1 << (ulong)(uVar13 & 0x1f);
        if ((int)uVar4 < 10) {
          uVar3 = 0;
        }
        iVar6 = iVar6 + 4;
        uVar12 = uVar3 | uVar12;
      }
      uVar7 = FUN_001d13ac(uVar12,local_78);
      if ((uVar7 & 1) != 0) {
        FUN_001d14f8(auStack_90,local_78);
        uVar7 = FUN_001d12cc(auStack_90);
        FUN_00485e08(auStack_90);
        if ((uVar7 & 1) != 0) {
          uVar8 = 0x400;
LAB_001d1a18:
          FUN_001cffd4(local_78,uVar8,uVar11,iVar5,param_1,param_2);
          FUN_001d1cd0();
          return;
        }
      }
LAB_001d1998:
      FUN_001d1cd0();
    }
  }
  uVar7 = (ulong)(iVar10 + 4);
  goto LAB_001d16b8;
}

