// rea decompile_all
// name: FUN_00277944
// address: 0x277944
// body: available
// range: 0x277944-0x277e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00277944(undefined8 *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  double *pdVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  char *__nptr;
  float fVar8;
  double dVar9;
  char *local_18;
  
  switch(*(undefined4 *)((long)param_1 + 0xc)) {
  case 1:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        return (long)(char)*puVar5;
      }
LAB_00277c08:
      return (long)(short)*puVar5;
    }
    break;
  case 2:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        return (ulong)(byte)*puVar5;
      }
      return (ulong)(ushort)*puVar5;
    }
    if (bVar1 < 8) {
      return (ulong)(uint)*puVar5;
    }
    goto LAB_00277b24;
  case 3:
    bVar1 = *(byte *)(param_1 + 1);
    pdVar4 = (double *)*param_1;
    if (3 < bVar1) {
      if (7 < bVar1) {
        dVar9 = *pdVar4;
        goto LAB_00277de8;
      }
      fVar8 = *(float *)pdVar4;
LAB_00277bf0:
      dVar9 = (double)fVar8;
      goto LAB_00277de8;
    }
    if (bVar1 < 2) {
      iVar3 = (int)*(char *)pdVar4;
    }
    else {
      iVar3 = (int)*(short *)pdVar4;
    }
    goto LAB_00277de4;
  default:
    return 0;
  case 5:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
    }
    else {
      uVar6 = *puVar5;
    }
    __nptr = (char *)((long)puVar5 - uVar6);
    piVar2 = (int *)__errno();
    *piVar2 = 0;
    local_18 = __nptr;
    uVar6 = strtoll(__nptr,&local_18,10);
    if (((local_18 == __nptr) || (*local_18 != '\0')) || (*piVar2 != 0)) {
      return 0;
    }
    return uVar6;
  case 6:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar6 = *puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar7 = -uVar6;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        return (long)*(char *)((long)puVar5 + lVar7);
      }
      return (long)*(short *)((long)puVar5 + lVar7);
    }
    if (bVar1 < 8) {
      return (long)*(int *)((long)puVar5 + lVar7);
    }
    goto LAB_00277db8;
  case 7:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar6 = *puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar7 = -uVar6;
    if (bVar1 < 4) {
joined_r0x00277d98:
      if (bVar1 < 2) {
        return (ulong)*(byte *)((long)puVar5 + lVar7);
      }
      return (ulong)*(ushort *)((long)puVar5 + lVar7);
    }
    goto joined_r0x00277db4;
  case 8:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar6 = *puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar7 = -uVar6;
    if (3 < bVar1) {
      if (7 < bVar1) {
        dVar9 = *(double *)((long)puVar5 + lVar7);
        goto LAB_00277de8;
      }
      fVar8 = *(float *)((long)puVar5 + lVar7);
      goto LAB_00277bf0;
    }
    if (bVar1 < 2) {
      iVar3 = (int)*(char *)((long)puVar5 + lVar7);
    }
    else {
      iVar3 = (int)*(short *)((long)puVar5 + lVar7);
    }
LAB_00277de4:
    dVar9 = (double)iVar3;
LAB_00277de8:
    return (long)dVar9;
  case 10:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
    }
    else {
      uVar6 = *puVar5;
    }
    bVar1 = *(byte *)((long)param_1 + 9);
    puVar5 = (ulong *)((long)puVar5 - uVar6);
    lVar7 = -(ulong)bVar1;
    if ((ulong)bVar1 < 4) goto joined_r0x00277d98;
joined_r0x00277db4:
    if (bVar1 < 8) {
      return (ulong)*(uint *)((long)puVar5 + lVar7);
    }
LAB_00277db8:
    return *(ulong *)((long)puVar5 + lVar7);
  case 0x1a:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        return (long)(char)*puVar5;
      }
      goto LAB_00277c08;
    }
  }
  if (bVar1 < 8) {
    return (long)(int)(uint)*puVar5;
  }
LAB_00277b24:
  return *puVar5;
}

