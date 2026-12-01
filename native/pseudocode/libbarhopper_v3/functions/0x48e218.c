// rea decompile_all
// name: FUN_0048e218
// address: 0x48e218
// body: available
// range: 0x48e218-0x48e407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048e218(long *param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined1 auStack_6e0 [32];
  long local_6c0;
  long local_6a8;
  undefined4 local_6a0;
  long local_690;
  long lStack_688;
  long local_680;
  undefined1 auStack_678 [16];
  long local_668;
  long local_648;
  undefined1 *puStack_640;
  ulong local_638;
  
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (lVar2 != 0) {
    local_648 = param_1[1];
    uVar6 = lVar2 - (param_2 & 1);
    puStack_640 = auStack_678;
    local_638 = uVar6;
    iVar1 = dl_iterate_phdr(&LAB_00490c50,&local_648);
    if (((iVar1 != 0) && (local_668 != 0)) &&
       (uVar3 = FUN_00490970(param_1,uVar6,auStack_678,0), (uVar3 & 1) != 0)) {
      return;
    }
    pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_004c5d04);
    for (puVar5 = PTR_DAT_004a1860; puVar5 < PTR_DAT_004a1868; puVar5 = puVar5 + 0x20) {
      if ((*(ulong *)(puVar5 + 8) <= uVar6) && (uVar6 < *(ulong *)(puVar5 + 0x10))) {
        lVar2 = *(long *)(puVar5 + 0x18);
        pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_004c5d04);
        if ((lVar2 != 0) &&
           (lVar2 = FUN_0048dce0(param_1[1],lVar2,&local_6a8,auStack_6e0), lVar2 == 0)) {
          memset(&local_648,0,0x618);
          uVar6 = FUN_0048e804(param_1[1],&local_6a8,auStack_6e0,uVar6,4,&local_648);
          if ((uVar6 & 1) != 0) {
            param_1[0x45] = lStack_688;
            param_1[0x44] = local_690;
            param_1[0x46] = local_680;
            param_1[0x47] = local_6c0;
            param_1[0x48] = local_638 & 0xffffffff;
            param_1[0x49] = 0;
            *(undefined4 *)(param_1 + 0x4a) = 0x3000000;
            param_1[0x4b] = local_6a8;
            *(undefined4 *)((long)param_1 + 0x254) = local_6a0;
            param_1[0x4c] = 0;
            return;
          }
        }
        goto LAB_0048e390;
      }
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_004c5d04);
LAB_0048e390:
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    if ((*piVar4 == -0x2d7fee98) && (piVar4[1] == -0x2bffffff)) {
      param_1[0x4c] = 0;
      param_1[0x49] = 0;
      param_1[0x48] = 0;
      param_1[0x4b] = 0;
      param_1[0x4a] = 0;
      param_1[0x45] = 0;
      param_1[0x44] = 0;
      param_1[0x47] = 0;
      param_1[0x46] = 0;
      *(undefined1 *)((long)param_1 + 0x26a) = 1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x4d) = 1;
  return;
}

