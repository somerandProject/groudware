// rea decompile_all
// name: FUN_00490970
// address: 0x490970
// body: available
// range: 0x490970-0x490c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00490970(long param_1,ulong param_2,long *param_3,uint param_4)

{
  undefined *__src;
  ulong uVar1;
  undefined *__dest;
  long *plVar2;
  size_t __n;
  long lVar3;
  byte bVar4;
  undefined1 auStack_6e8 [32];
  undefined8 local_6c8;
  long local_6b0;
  undefined4 uStack_6a8;
  long local_698;
  long local_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  uint local_670;
  
  if (((param_4 == 0) ||
      (uVar1 = FUN_00490e20(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],
                            param_3[2] + (ulong)param_4,&local_6b0,auStack_6e8), (uVar1 & 1) == 0))
     && ((param_3[4] == 0 ||
         (uVar1 = FUN_00491088(*(undefined8 *)(param_1 + 8),param_2,param_3[4],(int)param_3[5],
                               &local_6b0,auStack_6e8), (uVar1 & 1) == 0)))) {
    lVar3 = *param_3;
    pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_004c5d04);
    if (PTR_DAT_004a1860 < PTR_DAT_004a1868) {
      plVar2 = (long *)PTR_DAT_004a1860;
      if (lVar3 == -1) {
        do {
          if (((ulong)plVar2[1] <= param_2) && (param_2 < (ulong)plVar2[2])) goto LAB_00490a78;
          plVar2 = plVar2 + 4;
        } while (plVar2 < PTR_DAT_004a1868);
      }
      else {
        do {
          if (((*plVar2 == lVar3) && ((ulong)plVar2[1] <= param_2)) && (param_2 < (ulong)plVar2[2]))
          goto LAB_00490a78;
          plVar2 = plVar2 + 4;
        } while (plVar2 < PTR_DAT_004a1868);
      }
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_004c5d04);
    goto LAB_00490ac0;
  }
LAB_00490ae0:
  bVar4 = 1;
LAB_00490ae4:
  lVar3 = *param_3;
  memset(auStack_680,0,0x618);
  uVar1 = FUN_0048e804(*(undefined8 *)(param_1 + 8),&local_6b0,auStack_6e8,param_2,4,auStack_680);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  *(long *)(param_1 + 0x220) = local_698;
  *(undefined8 *)(param_1 + 0x230) = uStack_688;
  *(long *)(param_1 + 0x228) = local_690;
  *(undefined8 *)(param_1 + 0x238) = local_6c8;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0x3000000;
  *(ulong *)(param_1 + 0x240) = (ulong)local_670;
  *(long *)(param_1 + 600) = local_6b0;
  *(undefined4 *)(param_1 + 0x254) = uStack_6a8;
  *(long *)(param_1 + 0x260) = lVar3;
  if ((!(bool)(param_4 != 0 | bVar4 ^ 1)) && (param_3[4] == 0)) {
    lVar3 = *param_3;
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_004c5d04);
    __src = PTR_DAT_004a1860;
    if (DAT_004a1870 <= PTR_DAT_004a1868) {
      __n = (long)DAT_004a1870 - (long)PTR_DAT_004a1860;
      __dest = malloc(__n * 4);
      memcpy(__dest,__src,__n);
      if ((undefined8 *)__src != &DAT_004c5d40) {
        free(__src);
      }
      PTR_DAT_004a1868 = __dest + ((long)__n >> 5) * 0x20;
      DAT_004a1870 = __dest + ((long)__n >> 3) * 0x20;
      PTR_DAT_004a1860 = __dest;
    }
    *(long *)PTR_DAT_004a1868 = lVar3;
    *(long *)((long)PTR_DAT_004a1868 + 8) = local_698;
    *(long *)((long)PTR_DAT_004a1868 + 0x18) = local_6b0;
    *(long *)((long)PTR_DAT_004a1868 + 0x10) = local_690;
    PTR_DAT_004a1868 = (undefined *)((long)PTR_DAT_004a1868 + 0x20);
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_004c5d04);
  }
  return 1;
LAB_00490a78:
  lVar3 = plVar2[3];
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_004c5d04);
  if ((lVar3 != 0) &&
     (uVar1 = FUN_00490e20(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],lVar3,
                           &local_6b0,auStack_6e8), (uVar1 & 1) != 0)) {
    bVar4 = 0;
    goto LAB_00490ae4;
  }
LAB_00490ac0:
  uVar1 = FUN_00490e20(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],0,&local_6b0,
                       auStack_6e8);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  goto LAB_00490ae0;
}

