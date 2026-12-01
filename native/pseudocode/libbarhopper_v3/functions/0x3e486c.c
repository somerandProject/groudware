// rea decompile_all
// name: FUN_003e486c
// address: 0x3e486c
// body: available
// range: 0x3e486c-0x3e4b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003e486c(long param_1)

{
  long *plVar1;
  long lVar2;
  void *__s;
  void *__s_00;
  size_t __nmemb;
  long lVar3;
  size_t sVar4;
  ulong *puVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  size_t __nmemb_00;
  size_t sVar13;
  uint *puVar14;
  ulong uVar15;
  
  if (*(long *)(param_1 + 0x18) == 0xffffffff) {
    return;
  }
  uVar12 = (ulong)(uint)(*(int *)(param_1 + 0x20) - (int)*(long *)(param_1 + 0x18)) * 8 + 8 &
           0x7fffffff8;
  __s = (void *)(*DAT_004ae048)(DAT_004ae040,uVar12);
  if (__s != (void *)0x0) {
    memset(__s,0,uVar12);
  }
  uVar12 = *(ulong *)(param_1 + 0x18);
  uVar8 = *(ulong *)(param_1 + 0x20);
  if (uVar8 < uVar12) {
    __nmemb_00 = 0;
  }
  else {
    __nmemb_00 = 0;
    lVar3 = uVar12 * 0x18;
    do {
      lVar7 = *(long *)(param_1 + 0x10) + lVar3;
      if (*(long *)(lVar7 + 8) != 0) {
        *(long *)((long)__s + __nmemb_00 * 8) = lVar7;
        uVar8 = *(ulong *)(param_1 + 0x20);
        __nmemb_00 = __nmemb_00 + 1;
      }
      uVar12 = uVar12 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar12 <= uVar8);
  }
  qsort(__s,__nmemb_00,8,(__compar_fn_t)&LAB_003e4b3c);
  __s_00 = (void *)(*DAT_004ae048)(DAT_004ae040,__nmemb_00 << 4);
  if (__s_00 != (void *)0x0) {
    memset(__s_00,0,__nmemb_00 << 4);
  }
  uVar12 = 0;
  if (__nmemb_00 != 0) {
    sVar13 = 0;
    uVar8 = uVar12;
    do {
      puVar14 = *(uint **)((long)__s + sVar13 * 8);
      if (sVar13 == 0) {
        uVar15 = *(ulong *)(puVar14 + 2);
        lVar3 = 0;
      }
      else {
        sVar4 = 0;
        __nmemb = 0;
        do {
          puVar6 = *(uint **)((long)__s + sVar4 * 8);
          if (*puVar14 < *puVar6) {
            if (*puVar6 <= puVar14[1]) {
LAB_003e4990:
              lVar3 = *(long *)(puVar6 + 2);
              lVar7 = *(long *)(puVar6 + 4);
              plVar1 = (long *)((long)__s_00 + __nmemb * 0x10);
              __nmemb = __nmemb + 1;
              *plVar1 = lVar7;
              plVar1[1] = lVar3 + lVar7;
            }
          }
          else if (*puVar14 <= puVar6[1]) goto LAB_003e4990;
          sVar4 = sVar4 + 1;
        } while (sVar13 != sVar4);
        uVar15 = *(ulong *)(puVar14 + 2);
        lVar3 = 0;
        if (__nmemb != 0) {
          lVar3 = __nmemb - 1;
          if (lVar3 == 0) {
            lVar3 = *(long *)((long)__s_00 + 8);
          }
          else {
            qsort(__s_00,__nmemb,0x10,(__compar_fn_t)&LAB_003e4b60);
            lVar7 = 1;
            puVar5 = (ulong *)((long)__s_00 + 0x10);
            do {
              puVar9 = (ulong *)((long)__s_00 + lVar7 * 0x10 + -8);
              uVar12 = *puVar9;
              if (uVar12 < *puVar5) {
                uVar12 = *puVar5;
                puVar9 = (ulong *)((long)__s_00 + lVar7 * 0x10);
                puVar9[1] = puVar5[1];
                *puVar9 = uVar12;
                lVar7 = lVar7 + 1;
              }
              else if (uVar12 < puVar5[1]) {
                *puVar9 = puVar5[1];
              }
              lVar3 = lVar3 + -1;
              puVar5 = puVar5 + 2;
            } while (lVar3 != 0);
            lVar7 = lVar7 + -1;
            if (lVar7 == 0) {
              lVar3 = 0;
            }
            else {
              lVar10 = 0;
              uVar12 = 0xffffffffffffffff;
              lVar3 = lVar7;
              puVar5 = (ulong *)((long)__s_00 + 0x10);
              do {
                puVar9 = puVar5 + -1;
                uVar11 = *puVar5;
                puVar5 = puVar5 + 2;
                uVar11 = uVar11 - *puVar9;
                lVar2 = lVar10;
                if (uVar11 < uVar15 || uVar12 <= uVar11) {
                  uVar11 = uVar12;
                  lVar2 = lVar3;
                }
                lVar3 = lVar2;
                lVar10 = lVar10 + 1;
                uVar12 = uVar11;
              } while (lVar7 != lVar10);
            }
            lVar3 = *(long *)((long)__s_00 + lVar3 * 0x10 + 8);
            uVar15 = *(ulong *)(puVar14 + 2);
          }
        }
      }
      sVar13 = sVar13 + 1;
      uVar12 = uVar15 + lVar3;
      if (uVar15 + lVar3 <= uVar8) {
        uVar12 = uVar8;
      }
      *(long *)(puVar14 + 4) = lVar3;
      uVar8 = uVar12;
    } while (sVar13 != __nmemb_00);
  }
  *(ulong *)(param_1 + 8) = uVar12;
  (*DAT_004ae058)(DAT_004ae040,__s);
                    /* WARNING: Could not recover jumptable at 0x003e4af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_004ae058)(DAT_004ae040,__s_00);
  return;
}

