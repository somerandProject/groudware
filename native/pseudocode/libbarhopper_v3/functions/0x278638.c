// rea decompile_all
// name: FUN_00278638
// address: 0x278638
// body: available
// range: 0x278638-0x278aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00278638(undefined8 *param_1)

{
  byte bVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  double *pdVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  char *__nptr;
  float fVar9;
  double dVar10;
  char *local_18;
  
  switch(*(undefined4 *)((long)param_1 + 0xc)) {
  case 1:
    bVar1 = *(byte *)(param_1 + 1);
    puVar6 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        return (long)(char)*puVar6;
      }
      return (long)(short)*puVar6;
    }
    if (bVar1 < 8) {
      return (long)(int)(uint)*puVar6;
    }
    goto LAB_00278818;
  case 2:
    bVar1 = *(byte *)(param_1 + 1);
    puVar6 = (ulong *)*param_1;
    break;
  case 3:
    bVar1 = *(byte *)(param_1 + 1);
    pdVar5 = (double *)*param_1;
    if (3 < bVar1) {
      if (7 < bVar1) {
        dVar10 = *pdVar5;
        goto LAB_00278ac8;
      }
      fVar9 = *(float *)pdVar5;
LAB_002788e4:
      dVar10 = (double)fVar9;
      goto LAB_00278ac8;
    }
    if (bVar1 < 2) {
      iVar4 = (int)*(char *)pdVar5;
    }
    else {
      iVar4 = (int)*(short *)pdVar5;
    }
    goto LAB_00278ac4;
  default:
    return 0;
  case 5:
    bVar1 = *(byte *)(param_1 + 1);
    puVar6 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar7 = (ulong)(byte)*puVar6;
      }
      else {
        uVar7 = (ulong)(ushort)*puVar6;
      }
    }
    else if (bVar1 < 8) {
      uVar7 = (ulong)(uint)*puVar6;
    }
    else {
      uVar7 = *puVar6;
    }
    __nptr = (char *)((long)puVar6 - uVar7);
    piVar2 = (int *)__errno();
    *piVar2 = 0;
    local_18 = __nptr;
    uVar3 = strtoull(__nptr,&local_18,10);
    if (((local_18 == __nptr) || (*local_18 != '\0')) || (*piVar2 != 0)) {
      return 0;
    }
    return uVar3;
  case 6:
    bVar1 = *(byte *)(param_1 + 1);
    puVar6 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar7 = (ulong)(byte)*puVar6;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar7 = (ulong)(ushort)*puVar6;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar7 = (ulong)(uint)*puVar6;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar7 = *puVar6;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar8 = -uVar7;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        return (long)*(char *)((long)puVar6 + lVar8);
      }
      return (long)*(short *)((long)puVar6 + lVar8);
    }
    if (bVar1 < 8) {
      return (long)*(int *)((long)puVar6 + lVar8);
    }
    goto LAB_00278a98;
  case 7:
    bVar1 = *(byte *)(param_1 + 1);
    puVar6 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar7 = (ulong)(byte)*puVar6;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar7 = (ulong)(ushort)*puVar6;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar7 = (ulong)(uint)*puVar6;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar7 = *puVar6;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar8 = -uVar7;
    if (bVar1 < 4) {
joined_r0x00278a78:
      if (bVar1 < 2) {
        return (ulong)*(byte *)((long)puVar6 + lVar8);
      }
      return (ulong)*(ushort *)((long)puVar6 + lVar8);
    }
    goto joined_r0x00278a94;
  case 8:
    bVar1 = *(byte *)(param_1 + 1);
    puVar6 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar7 = (ulong)(byte)*puVar6;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar7 = (ulong)(ushort)*puVar6;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar7 = (ulong)(uint)*puVar6;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar7 = *puVar6;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar8 = -uVar7;
    if (3 < bVar1) {
      if (7 < bVar1) {
        dVar10 = *(double *)((long)puVar6 + lVar8);
        goto LAB_00278ac8;
      }
      fVar9 = *(float *)((long)puVar6 + lVar8);
      goto LAB_002788e4;
    }
    if (bVar1 < 2) {
      iVar4 = (int)*(char *)((long)puVar6 + lVar8);
    }
    else {
      iVar4 = (int)*(short *)((long)puVar6 + lVar8);
    }
LAB_00278ac4:
    dVar10 = (double)iVar4;
LAB_00278ac8:
    return (long)dVar10;
  case 10:
    bVar1 = *(byte *)(param_1 + 1);
    puVar6 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar7 = (ulong)(byte)*puVar6;
      }
      else {
        uVar7 = (ulong)(ushort)*puVar6;
      }
    }
    else if (bVar1 < 8) {
      uVar7 = (ulong)(uint)*puVar6;
    }
    else {
      uVar7 = *puVar6;
    }
    bVar1 = *(byte *)((long)param_1 + 9);
    puVar6 = (ulong *)((long)puVar6 - uVar7);
    lVar8 = -(ulong)bVar1;
    if ((ulong)bVar1 < 4) goto joined_r0x00278a78;
joined_r0x00278a94:
    if (bVar1 < 8) {
      return (ulong)*(uint *)((long)puVar6 + lVar8);
    }
LAB_00278a98:
    return *(ulong *)((long)puVar6 + lVar8);
  case 0x1a:
    bVar1 = *(byte *)(param_1 + 1);
    puVar6 = (ulong *)*param_1;
  }
  if (bVar1 < 4) {
    if (bVar1 < 2) {
      return (ulong)(byte)*puVar6;
    }
    return (ulong)(ushort)*puVar6;
  }
  if (bVar1 < 8) {
    return (ulong)(uint)*puVar6;
  }
LAB_00278818:
  return *puVar6;
}

