// rea decompile_all
// name: FUN_002506c0
// address: 0x2506c0
// body: available
// range: 0x2506c0-0x250bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x250ba8 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x250bb0 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_002506c0(byte *param_1,long param_2,void *param_3,size_t param_4)

{
  ulong uVar1;
  size_t __n;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  ssize_t sVar6;
  int *piVar7;
  char *pcVar8;
  undefined8 uVar9;
  code *pcVar10;
  char *__old;
  void *pvVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  ulong uVar15;
  byte local_120 [8];
  ulong local_118;
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  size_t sStack_a8;
  char *local_a0;
  byte local_90 [16];
  char *local_80;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  FUN_00250bb4(local_90,param_1,param_1 + 0x18,*(undefined8 *)(param_1 + 0x30));
  FUN_004878f4(local_108,*(undefined8 *)(param_1 + 0x30));
  uVar14 = (ulong)(param_1[0x18] >> 1);
  pbVar2 = param_1 + 0x19;
  if ((param_1[0x18] & 1) != 0) {
    uVar14 = *(ulong *)(param_1 + 0x20);
    pbVar2 = *(byte **)(param_1 + 0x28);
  }
  puVar5 = (ulong *)FUN_00485fcc(local_108,0,pbVar2,uVar14);
  uStack_e8 = puVar5[1];
  local_f0 = *puVar5;
  local_e0 = (void *)puVar5[2];
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  time((time_t *)0x0);
  FUN_004877b8(local_120);
  uVar14 = (ulong)(local_120[0] >> 1);
  pvVar11 = (void *)((ulong)local_120 | 1);
  if ((local_120[0] & 1) != 0) {
    uVar14 = local_118;
    pvVar11 = local_110;
  }
  puVar5 = (ulong *)FUN_00486318(&local_f0,pvVar11,uVar14);
  uStack_c8 = puVar5[1];
  uVar14 = *puVar5;
  local_c0 = (void *)puVar5[2];
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  __n = *(size_t *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    __n = (ulong)(*param_1 >> 1);
  }
  local_d0 = uVar14;
  if (pbVar2[__n - 1] == 0x2f) {
    local_b0 = 0;
    sStack_a8 = 0;
    local_a0 = (char *)0x0;
    uVar1 = uVar14 >> 1 & 0x7f;
    if ((uVar14 & 1) != 0) {
      uVar1 = uStack_c8;
    }
    uVar15 = uVar1 + __n;
    if (0xffffffffffffffef < uVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_00485ac0(&local_b0);
    }
    if (uVar15 < 0x17) {
      local_b0 = (ulong)(byte)((int)__n << 1);
      pcVar13 = (char *)((ulong)&local_b0 | 1);
    }
    else {
      uVar15 = uVar15 + 0x10 & 0xfffffffffffffff0;
      pcVar13 = (char *)FUN_004855e0(uVar15);
      local_b0 = uVar15 | 1;
      sStack_a8 = __n;
      local_a0 = pcVar13;
    }
    if (__n != 0) {
      memcpy(pcVar13,pbVar2,__n);
    }
    pvVar11 = (void *)((ulong)&local_d0 | 1);
    if ((uVar14 & 1) != 0) {
      pvVar11 = local_c0;
    }
    pcVar13[__n] = '\0';
    FUN_00486318(&local_b0,pvVar11,uVar1);
  }
  else {
    local_78 = 0;
    local_70 = 0;
    local_68 = (void *)0x0;
    if (0xffffffffffffffef < __n + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00485ac0(&local_78);
    }
    if (__n + 1 < 0x17) {
      pvVar11 = (void *)((ulong)&local_78 | 1);
      local_78 = (ulong)(byte)((int)__n << 1);
      if (__n != 0) goto LAB_002508c4;
    }
    else {
      uVar14 = __n + 0x11 & 0xfffffffffffffff0;
      pvVar11 = (void *)FUN_004855e0(uVar14);
      local_78 = uVar14 | 1;
      local_70 = __n;
      local_68 = pvVar11;
LAB_002508c4:
      memcpy(pvVar11,pbVar2,__n);
    }
    *(undefined1 *)((long)pvVar11 + __n) = 0;
    FUN_00486318(&local_78,&DAT_00125350,1);
    uVar14 = local_d0 >> 1 & 0x7f;
    pvVar11 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar14 = uStack_c8;
      pvVar11 = local_c0;
    }
    puVar5 = (ulong *)FUN_00486318(&local_78,pvVar11,uVar14);
    local_a0 = (char *)puVar5[2];
    sStack_a8 = puVar5[1];
    local_b0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  __old = (char *)((ulong)&local_b0 | 1);
  pcVar13 = __old;
  if ((local_b0 & 1) != 0) {
    pcVar13 = local_a0;
  }
  iVar3 = open(pcVar13,0x80441,0x180);
  if (iVar3 < 0) {
    if ((local_b0 & 1) != 0) {
      __old = local_a0;
    }
    (**(code **)(param_2 + 0x28))(param_2,"Failed to open for writing: %s",__old);
    uVar9 = 5;
  }
  else {
    lVar12 = 0;
    do {
      sVar6 = write(iVar3,param_3,param_4);
      if (sVar6 < 1) {
        iVar3 = close(iVar3);
        pcVar10 = *(code **)(param_2 + 0x28);
        if ((local_b0 & 1) != 0) {
          __old = local_a0;
        }
        piVar7 = (int *)__errno(iVar3);
        pcVar13 = strerror(*piVar7);
        pcVar8 = "Failed to write data to: %s, error: %s";
        goto LAB_00250b50;
      }
      lVar12 = sVar6 + lVar12;
      param_3 = (void *)((long)param_3 + sVar6);
    } while (lVar12 < (long)param_4);
    iVar4 = fsync(iVar3);
    iVar3 = close(iVar3);
    if (iVar4 < 0) {
      pcVar10 = *(code **)(param_2 + 0x28);
      if ((local_b0 & 1) != 0) {
        __old = local_a0;
      }
      piVar7 = (int *)__errno();
      pcVar13 = strerror(*piVar7);
      pcVar8 = "Could not fsync: %s, error: %s";
    }
    else if (iVar3 < 0) {
      pcVar10 = *(code **)(param_2 + 0x28);
      if ((local_b0 & 1) != 0) {
        __old = local_a0;
      }
      piVar7 = (int *)__errno();
      pcVar13 = strerror(*piVar7);
      pcVar8 = "Could not close fd: %s, error: %s";
    }
    else {
      if ((local_b0 & 1) != 0) {
        __old = local_a0;
      }
      pcVar13 = (char *)((ulong)local_90 | 1);
      if ((local_90[0] & 1) != 0) {
        pcVar13 = local_80;
      }
      iVar3 = rename(__old,pcVar13);
      if (-1 < iVar3) {
        uVar9 = 0;
        goto joined_r0x00250a40;
      }
      pcVar10 = *(code **)(param_2 + 0x28);
      __old = (char *)((ulong)local_90 | 1);
      if ((local_90[0] & 1) != 0) {
        __old = local_80;
      }
      piVar7 = (int *)__errno();
      pcVar13 = strerror(*piVar7);
      pcVar8 = "Failed to rename to %s, error: %s";
    }
LAB_00250b50:
    (*pcVar10)(param_2,pcVar8,__old,pcVar13);
    uVar9 = 5;
  }
joined_r0x00250a40:
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  return uVar9;
}

