// rea decompile_all
// name: FUN_00435a64
// address: 0x435a64
// body: available
// range: 0x435a64-0x435da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435a64(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  void *__s1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  void *__s2;
  ulong uVar11;
  long *plVar12;
  
  if (param_1[2] != 0) {
    puVar5 = (undefined8 *)*param_1;
    plVar8 = param_1 + 1;
    *param_1 = (long)plVar8;
    *(undefined8 *)(*plVar8 + 0x10) = 0;
    param_1[2] = 0;
    *plVar8 = 0;
    puVar9 = (undefined8 *)puVar5[1];
    if (puVar9 != (undefined8 *)0x0) {
      puVar5 = puVar9;
    }
    if (puVar5 == (undefined8 *)0x0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      puVar9 = (undefined8 *)puVar5[2];
      if (puVar9 == (undefined8 *)0x0) {
        puVar9 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar9 == puVar5) {
        *puVar9 = 0;
        puVar9 = (undefined8 *)puVar5[2];
        while (puVar6 = (undefined8 *)puVar9[1], (undefined8 *)puVar9[1] != (undefined8 *)0x0) {
          do {
            puVar9 = puVar6;
            puVar6 = (undefined8 *)*puVar9;
          } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
        }
      }
      else {
        puVar9[1] = 0;
        puVar9 = (undefined8 *)puVar5[2];
        puVar6 = (undefined8 *)*puVar9;
        while (puVar6 != (undefined8 *)0x0) {
          do {
            puVar9 = puVar6;
            puVar6 = (undefined8 *)*puVar9;
          } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
          puVar6 = (undefined8 *)puVar9[1];
        }
      }
      if (param_2 != param_3) {
        puVar6 = puVar5;
LAB_00435b14:
        puVar5 = puVar9;
        FUN_00486a74(puVar6 + 4,param_2 + 4);
        FUN_00486a74(puVar6 + 7,param_2 + 7);
        plVar12 = (long *)*plVar8;
        if (plVar12 != (long *)0x0) {
          __s1 = (void *)puVar6[6];
          uVar11 = (ulong)(*(byte *)(puVar6 + 4) >> 1);
          if ((*(byte *)(puVar6 + 4) & 1) == 0) {
            __s1 = (void *)((long)puVar6 + 0x21);
          }
          else {
            uVar11 = puVar6[5];
          }
          do {
            bVar2 = *(byte *)(plVar12 + 4);
            uVar1 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar1 = plVar12[5];
            }
            __n = uVar1;
            if (uVar11 <= uVar1) {
              __n = uVar11;
            }
            if (__n == 0) {
LAB_00435bac:
              if (uVar11 < uVar1) goto LAB_00435bb4;
LAB_00435b5c:
              plVar7 = (long *)plVar12[1];
              if (plVar7 == (long *)0x0) {
                plVar7 = plVar12 + 1;
                goto LAB_00435bd4;
              }
            }
            else {
              __s2 = (void *)plVar12[6];
              if ((bVar2 & 1) == 0) {
                __s2 = (void *)((long)plVar12 + 0x21);
              }
              iVar4 = memcmp(__s1,__s2,__n);
              if (iVar4 == 0) goto LAB_00435bac;
              if (-1 < iVar4) goto LAB_00435b5c;
LAB_00435bb4:
              plVar7 = (long *)*plVar12;
              if (plVar7 == (long *)0x0) goto code_r0x00435bbc;
            }
            plVar12 = plVar7;
          } while( true );
        }
        plVar7 = plVar8;
        plVar12 = plVar8;
        goto LAB_00435bd4;
      }
LAB_00435cd8:
      FUN_001e3ca8(param_1,puVar5);
      if (puVar9 == (undefined8 *)0x0) goto LAB_00435d10;
      puVar5 = (undefined8 *)puVar9[2];
      while (puVar6 = puVar5, puVar6 != (undefined8 *)0x0) {
        puVar9 = puVar6;
        puVar5 = (undefined8 *)puVar6[2];
      }
    }
    FUN_001e3ca8(param_1,puVar9);
  }
LAB_00435d10:
  while (param_2 != param_3) {
    FUN_00435da8(param_1,param_2 + 4);
    plVar8 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar8 = param_2 + 2;
      if (*(long **)*plVar8 == param_2) {
        param_2 = (long *)*plVar8;
      }
      else {
        do {
          lVar10 = *plVar8;
          plVar8 = (long *)(lVar10 + 0x10);
          param_2 = (long *)*plVar8;
        } while (*param_2 != lVar10);
      }
    }
    else {
      do {
        param_2 = plVar8;
        plVar8 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
code_r0x00435bbc:
  plVar7 = plVar12;
LAB_00435bd4:
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = plVar12;
  *plVar7 = (long)puVar6;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_001c852c(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  if ((puVar5 == (undefined8 *)0x0) ||
     (puVar9 = (undefined8 *)puVar5[2], puVar9 == (undefined8 *)0x0)) {
    puVar9 = (undefined8 *)0x0;
  }
  else if ((undefined8 *)*puVar9 == puVar5) {
    *puVar9 = 0;
    puVar9 = (undefined8 *)puVar5[2];
    while (puVar6 = (undefined8 *)puVar9[1], (undefined8 *)puVar9[1] != (undefined8 *)0x0) {
      do {
        puVar9 = puVar6;
        puVar6 = (undefined8 *)*puVar9;
      } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
    }
  }
  else {
    puVar9[1] = 0;
    puVar9 = (undefined8 *)puVar5[2];
    puVar6 = (undefined8 *)*puVar9;
    while (puVar6 != (undefined8 *)0x0) {
      do {
        puVar9 = puVar6;
        puVar6 = (undefined8 *)*puVar9;
      } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
      puVar6 = (undefined8 *)puVar9[1];
    }
  }
  plVar12 = (long *)param_2[1];
  if ((long *)param_2[1] == (long *)0x0) {
    plVar12 = param_2 + 2;
    bVar3 = *(long **)*plVar12 != param_2;
    param_2 = (long *)*plVar12;
    if (bVar3) {
      do {
        lVar10 = *plVar12;
        plVar12 = (long *)(lVar10 + 0x10);
        param_2 = (long *)*plVar12;
      } while (*param_2 != lVar10);
    }
  }
  else {
    do {
      param_2 = plVar12;
      plVar12 = (long *)*param_2;
    } while ((long *)*param_2 != (long *)0x0);
  }
  if (param_2 == param_3) goto LAB_00435cd8;
  puVar6 = puVar5;
  if (puVar5 == (undefined8 *)0x0) goto LAB_00435cd8;
  goto LAB_00435b14;
}

