// rea decompile_all
// name: FUN_004263d8
// address: 0x4263d8
// body: available
// range: 0x4263d8-0x4265cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004263d8(ulong param_1)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  long *plVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined1 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long *__arg;
  undefined4 local_38;
  undefined2 local_34;
  
  uVar3 = FUN_00426b70();
  if ((uVar3 & 1) == 0) {
    plVar4 = (long *)0x0;
  }
  else {
    if (param_1 == 0) {
      param_1 = FUN_00426a50();
      param_1 = param_1 & 0xffffffff;
    }
    plVar4 = (long *)FUN_00426954(param_1);
    if (plVar4 != (long *)0x0) {
      if (param_1 - 1 == 0) {
        uVar9 = 0;
        lVar7 = 1;
        uVar5 = 0;
      }
      else {
        uVar1 = 0x3f - (int)LZCOUNT(param_1 - 1);
        uVar5 = (undefined1)uVar1;
        uVar11 = param_1 << (LZCOUNT(param_1) & 0x3fU);
        uVar10 = uVar11 >> 0x20;
        uVar12 = (2L << ((ulong)uVar1 & 0x3f)) - param_1 << (LZCOUNT(param_1) & 0x3fU);
        uVar3 = 0;
        if (uVar10 != 0) {
          uVar3 = uVar12 / uVar10;
        }
        uVar13 = uVar12 - uVar3 * uVar10;
        do {
          if ((uVar3 >> 0x20 == 0) && (uVar3 * (uVar11 & 0xffffffff) <= uVar13 << 0x20)) break;
          uVar13 = uVar13 + uVar10;
          uVar3 = uVar3 - 1;
        } while (uVar13 >> 0x20 == 0);
        uVar12 = (uVar12 << 0x20) - uVar3 * uVar11;
        uVar13 = 0;
        if (uVar10 != 0) {
          uVar13 = uVar12 / uVar10;
        }
        uVar12 = uVar12 - uVar13 * uVar10;
        do {
          if ((uVar13 >> 0x20 == 0) && (uVar13 * (uVar11 & 0xffffffff) <= uVar12 << 0x20))
          goto LAB_004264dc;
          uVar12 = uVar12 + uVar10;
          uVar13 = uVar13 - 1;
        } while (uVar12 >> 0x20 == 0);
        uVar13 = uVar13 & 0xffffffff;
LAB_004264dc:
        uVar9 = 1;
        lVar7 = (uVar3 << 0x20 | 1) + uVar13;
      }
      plVar4[0x1f] = param_1;
      plVar4[0x20] = lVar7;
      *(undefined1 *)(plVar4 + 0x21) = uVar9;
      *(undefined1 *)((long)plVar4 + 0x109) = uVar5;
      *(undefined2 *)((long)plVar4 + 0x10e) = local_34;
      *(undefined4 *)((long)plVar4 + 0x10a) = local_38;
      if (param_1 != 0) {
        uVar3 = 0;
        plVar8 = plVar4 + 0x2c;
        do {
          plVar8[-1] = uVar3;
          *plVar8 = (long)plVar4;
          uVar3 = uVar3 + 1;
          plVar8 = plVar8 + 8;
        } while (param_1 != uVar3);
        lVar7 = param_1 - 1;
        if (param_1 != 0 && lVar7 != 0) {
          pthread_mutex_init((pthread_mutex_t *)((long)plVar4 + 0xcc),(pthread_mutexattr_t *)0x0);
          plVar8 = plVar4 + 1;
          __arg = plVar4 + 0x30;
          *(undefined4 *)(plVar4 + 1) = 1;
          *plVar4 = lVar7;
          do {
            pthread_create((pthread_t *)(__arg + 5),(pthread_attr_t *)0x0,FUN_004265cc,__arg);
            lVar7 = lVar7 + -1;
            __arg = __arg + 8;
          } while (lVar7 != 0);
          if ((int)*plVar8 != 0) {
            iVar6 = -1000000;
            do {
              Yield();
              if ((int)*plVar8 == 0) {
                return plVar4;
              }
              bVar2 = iVar6 != -1;
              iVar6 = iVar6 + 1;
            } while (bVar2);
            while ((int)*plVar8 != 0) {
              syscall(0x62,plVar8,0x80,1,0);
            }
          }
        }
      }
    }
  }
  return plVar4;
}

