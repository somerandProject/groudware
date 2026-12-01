// rea decompile_all
// name: FUN_003c4a30
// address: 0x3c4a30
// body: available
// range: 0x3c4a30-0x3c4c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c4c58 to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c4a30(long param_1,long param_2,long param_3,uint param_4,uint param_5,uint param_6,
                 undefined8 param_7,long param_8)

{
  uint uVar1;
  void *__dest;
  void *__ptr;
  void *__src;
  uint uVar2;
  size_t __n;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  void *__dest_00;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  void *local_b0;
  
  uVar1 = param_5 & 3;
  __n = (size_t)(int)param_5;
  if (uVar1 == 0) {
    local_b0 = (void *)0x0;
    __dest_00 = (void *)0x0;
  }
  else {
    local_b0 = malloc(__n + 4);
    __dest_00 = local_b0;
    if (((ulong)local_b0 & 3) != 0) {
      __dest_00 = (void *)(((ulong)local_b0 & 0xfffffffffffffffc) + 4);
    }
  }
  __ptr = malloc(__n + 4);
  __dest = __ptr;
  if (((ulong)__ptr & 3) != 0) {
    __dest = (void *)(((ulong)__ptr & 0xfffffffffffffffc) + 4);
  }
  if (0 < (int)param_4) {
    uVar5 = 0;
    do {
      memcpy(__dest,(void *)(param_1 + uVar5 * __n),__n);
      if (0 < (int)param_6) {
        uVar10 = 0;
        do {
          iVar9 = (int)uVar10;
          __src = (void *)(param_3 + (int)(iVar9 * param_5));
          if (uVar1 != 0) {
            memcpy(__dest_00,__src,__n);
            __src = __dest_00;
          }
          if ((int)(param_5 & 0xfffffff0) < 1) {
            uVar3 = 0;
            iVar11 = 0;
            iVar12 = 0;
            iVar13 = 0;
            iVar14 = 0;
            if ((int)(param_5 & 0xfffffff8) < 1) goto LAB_003c4b90;
LAB_003c4bd4:
            uVar15 = *(undefined8 *)((long)__dest + (uVar3 & 0xffffffff));
            uVar17 = *(undefined8 *)((long)__src + (uVar3 & 0xffffffff));
            uVar2 = (uint)uVar3 | 8;
            iVar11 = iVar11 + (int)(short)((short)(char)uVar15 * (short)(char)uVar17) +
                              (int)(short)((short)(char)((ulong)uVar15 >> 8) *
                                          (short)(char)((ulong)uVar17 >> 8)) +
                     iVar12 + (int)(short)((short)(char)((ulong)uVar15 >> 0x10) *
                                          (short)(char)((ulong)uVar17 >> 0x10)) +
                              (int)(short)((short)(char)((ulong)uVar15 >> 0x18) *
                                          (short)(char)((ulong)uVar17 >> 0x18)) +
                     iVar13 + (int)(short)((short)(char)((ulong)uVar15 >> 0x20) *
                                          (short)(char)((ulong)uVar17 >> 0x20)) +
                              (int)(short)((short)(char)((ulong)uVar15 >> 0x28) *
                                          (short)(char)((ulong)uVar17 >> 0x28)) +
                     iVar14 + (int)(short)((short)(char)((ulong)uVar15 >> 0x30) *
                                          (short)(char)((ulong)uVar17 >> 0x30)) +
                              (int)(short)((short)(char)((ulong)uVar15 >> 0x38) *
                                          (short)(char)((ulong)uVar17 >> 0x38));
          }
          else {
            uVar3 = 0;
            iVar11 = 0;
            iVar12 = 0;
            iVar13 = 0;
            iVar14 = 0;
            do {
              uVar17 = ((undefined8 *)((long)__dest + uVar3))[1];
              uVar15 = *(undefined8 *)((long)__dest + uVar3);
              uVar18 = ((undefined8 *)((long)__src + uVar3))[1];
              uVar16 = *(undefined8 *)((long)__src + uVar3);
              uVar3 = uVar3 + 0x10;
              iVar11 = iVar11 + (int)(short)((short)(char)uVar15 * (short)(char)uVar16 +
                                            (short)(char)uVar17 * (short)(char)uVar18) +
                                (int)(short)((short)(char)((ulong)uVar15 >> 8) *
                                             (short)(char)((ulong)uVar16 >> 8) +
                                            (short)(char)((ulong)uVar17 >> 8) *
                                            (short)(char)((ulong)uVar18 >> 8));
              iVar12 = iVar12 + (int)(short)((short)(char)((ulong)uVar15 >> 0x10) *
                                             (short)(char)((ulong)uVar16 >> 0x10) +
                                            (short)(char)((ulong)uVar17 >> 0x10) *
                                            (short)(char)((ulong)uVar18 >> 0x10)) +
                                (int)(short)((short)(char)((ulong)uVar15 >> 0x18) *
                                             (short)(char)((ulong)uVar16 >> 0x18) +
                                            (short)(char)((ulong)uVar17 >> 0x18) *
                                            (short)(char)((ulong)uVar18 >> 0x18));
              iVar13 = iVar13 + (int)(short)((short)(char)((ulong)uVar15 >> 0x20) *
                                             (short)(char)((ulong)uVar16 >> 0x20) +
                                            (short)(char)((ulong)uVar17 >> 0x20) *
                                            (short)(char)((ulong)uVar18 >> 0x20)) +
                                (int)(short)((short)(char)((ulong)uVar15 >> 0x28) *
                                             (short)(char)((ulong)uVar16 >> 0x28) +
                                            (short)(char)((ulong)uVar17 >> 0x28) *
                                            (short)(char)((ulong)uVar18 >> 0x28));
              iVar14 = iVar14 + (int)(short)((short)(char)((ulong)uVar15 >> 0x30) *
                                             (short)(char)((ulong)uVar16 >> 0x30) +
                                            (short)(char)((ulong)uVar17 >> 0x30) *
                                            (short)(char)((ulong)uVar18 >> 0x30)) +
                                (int)(short)((short)(char)((ulong)uVar15 >> 0x38) *
                                             (short)(char)((ulong)uVar16 >> 0x38) +
                                            (short)(char)((ulong)uVar17 >> 0x38) *
                                            (short)(char)((ulong)uVar18 >> 0x38));
            } while ((long)uVar3 < (long)(int)(param_5 & 0xfffffff0));
            if ((int)uVar3 < (int)(param_5 & 0xfffffff8)) goto LAB_003c4bd4;
LAB_003c4b90:
            iVar11 = iVar11 + iVar12 + iVar13 + iVar14;
            uVar2 = (uint)uVar3;
          }
          if ((int)uVar2 < (int)param_5) {
            lVar7 = (long)(int)uVar2;
            lVar8 = __n - lVar7;
            pcVar4 = (char *)((long)__src + lVar7);
            pcVar6 = (char *)((long)__dest + lVar7);
            do {
              lVar8 = lVar8 + -1;
              iVar11 = iVar11 + (int)*pcVar6 * (int)*pcVar4;
              pcVar4 = pcVar4 + 1;
              pcVar6 = pcVar6 + 1;
            } while (lVar8 != 0);
          }
          lVar8 = uVar10 * 4;
          uVar10 = uVar10 + 1;
          *(int *)(param_8 + (uVar5 * (long)(int)param_6 + (long)iVar9) * 4) =
               *(int *)(param_2 + lVar8) + iVar11;
        } while (uVar10 != param_6);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != param_4);
  }
  if (uVar1 != 0) {
    free(local_b0);
  }
  free(__ptr);
  return;
}

