// rea decompile_all
// name: FUN_001f2e78
// address: 0x1f2e78
// body: available
// range: 0x1f2e78-0x1f34fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f34f8 to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f2e78(undefined8 param_1,long param_2)

{
  char *__ptr;
  undefined8 uVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  long *plVar17;
  int *piVar18;
  double dVar19;
  double dVar20;
  
  __ptr = malloc(0x400);
  if (__ptr == (char *)0x0) {
    pcVar8 = (char *)0x0;
    puVar11 = *(ulong **)(param_2 + 0x18);
    lVar4 = 1;
  }
  else {
    pcVar8 = __ptr + 0x3ff;
    __ptr[0x3ff] = '\0';
    puVar11 = *(ulong **)(param_2 + 0x18);
    lVar4 = 1 - (long)__ptr;
  }
  pcVar2 = __ptr;
  if (puVar11 != (ulong *)0x0) {
    do {
      if ((int)puVar11[10] != 0) {
        uVar14 = *puVar11;
        if (__ptr == (char *)0x0) {
          uVar9 = puVar11[4];
          uVar16 = puVar11[5];
          pcVar2 = (char *)0x0;
        }
        else {
          *__ptr = '\0';
          uVar9 = puVar11[4];
          uVar16 = puVar11[5];
          pcVar2 = __ptr;
        }
        uVar1 = FUN_001f1434(pcVar2,pcVar8,puVar11[6]);
        uVar1 = FUN_001f1434(uVar1,pcVar8,&DAT_00133c78);
        uVar1 = FUN_001f1434(uVar1,pcVar8," total time: ");
        uVar1 = FUN_001f1530((double)((float)uVar14 / 1e+06),uVar1,pcVar8,0);
        uVar1 = FUN_001f1434(uVar1,pcVar8,&DAT_0012b1d3);
        uVar1 = FUN_001f1434(uVar1,pcVar8,"  samples: ");
        uVar1 = FUN_001f1508(uVar1,pcVar8,(long)*(int *)((long)puVar11 + 0x54),1);
        uVar1 = FUN_001f1434(uVar1,pcVar8,"  runs: ");
        uVar1 = FUN_001f1508(uVar1,pcVar8,(long)(int)puVar11[10],1);
        uVar1 = FUN_001f1434(uVar1,pcVar8,"  time/run: ");
        uVar1 = FUN_001f1530((double)(((float)uVar14 / 1e+06) / (float)(int)puVar11[10]),uVar1,
                             pcVar8,0);
        uVar1 = FUN_001f1434(uVar1,pcVar8,&DAT_00134483);
        if (uVar9 != uVar16) {
          uVar1 = FUN_001f1434(uVar1,pcVar8," average threads used: ");
          uVar1 = FUN_001f1530((double)(float)((double)uVar9 / ((double)uVar16 + 1e-10)),uVar1,
                               pcVar8,0);
          uVar1 = FUN_001f1434(uVar1,pcVar8,&DAT_00133c78);
        }
        uVar1 = FUN_001f1434(uVar1,pcVar8," heap allocations: ");
        uVar1 = FUN_001f1508(uVar1,pcVar8,(long)(int)puVar11[0xb],1);
        uVar1 = FUN_001f1434(uVar1,pcVar8,"  peak heap usage: ");
        uVar1 = FUN_001f1490(uVar1,pcVar8,puVar11[2],1);
        pcVar2 = (char *)FUN_001f1434(uVar1,pcVar8," bytes\n");
        if (__ptr == (char *)0x0) {
          FUN_001ee804(param_1,"Printer buffer allocation failed.\n");
          uVar14 = *puVar11;
        }
        else {
          FUN_001f3540(param_1,__ptr,pcVar2 + lVar4);
          FUN_001ee804(param_1,__ptr);
          uVar14 = *puVar11;
        }
        if ((uVar14 == 0) && (puVar11[3] == 0)) {
          uVar14 = (ulong)(uint)puVar11[9];
          if (0 < (int)(uint)puVar11[9]) {
            plVar17 = (long *)(puVar11[7] + 0x20);
            do {
              if (*plVar17 != 0) goto LAB_001f3114;
              uVar14 = uVar14 - 1;
              plVar17 = plVar17 + 9;
            } while (uVar14 != 0);
          }
        }
        else {
LAB_001f3114:
          if (0 < (int)puVar11[9]) {
            lVar10 = 0;
            do {
              if (__ptr != (char *)0x0) {
                *__ptr = '\0';
              }
              uVar14 = puVar11[7];
              puVar15 = (ulong *)(uVar14 + lVar10 * 0x48);
              if ((lVar10 != 0) || (pcVar2 = __ptr, *puVar15 != 0)) {
                uVar1 = FUN_001f1434(__ptr,pcVar8,&DAT_0012b1d7);
                uVar1 = FUN_001f1434(uVar1,pcVar8,*(undefined8 *)(uVar14 + lVar10 * 0x48 + 0x38));
                lVar3 = FUN_001f1434(uVar1,pcVar8,&DAT_00130d63);
                uVar5 = lVar3 - (long)__ptr;
                while (uVar5 < 0x19) {
                  lVar3 = FUN_001f1434(lVar3,pcVar8,&DAT_001273c5);
                  uVar5 = lVar3 - (long)__ptr;
                }
                pcVar2 = (char *)FUN_001f1530((double)((float)*puVar15 /
                                                      ((float)(int)puVar11[10] * 1e+06)),lVar3,
                                              pcVar8,0);
                if (pcVar2 != (char *)0x0) {
                  pcVar6 = pcVar2 + -3;
                  pcVar2 = __ptr;
                  if (__ptr <= pcVar6) {
                    pcVar2 = pcVar6;
                  }
                  *pcVar2 = '\0';
                }
                lVar3 = FUN_001f1434(pcVar2,pcVar8,&DAT_0013516d);
                uVar5 = lVar3 - (long)__ptr;
                while (uVar5 < 0x23) {
                  lVar3 = FUN_001f1434(lVar3,pcVar8,&DAT_001273c5);
                  uVar5 = lVar3 - (long)__ptr;
                }
                uVar5 = *puVar11;
                if (uVar5 == 0) {
                  iVar12 = 0;
                }
                else {
                  iVar12 = 0;
                  if (uVar5 != 0) {
                    iVar12 = (int)((*puVar15 * 100) / uVar5);
                  }
                }
                uVar1 = FUN_001f1434(lVar3,pcVar8,&DAT_00135170);
                uVar1 = FUN_001f1508(uVar1,pcVar8,(long)iVar12,1);
                pcVar2 = (char *)FUN_001f1434(uVar1,pcVar8,&DAT_0012e9e0);
                uVar5 = (long)pcVar2 - (long)__ptr;
                while (uVar5 < 0x2b) {
                  pcVar2 = (char *)FUN_001f1434(pcVar2,pcVar8,&DAT_001273c5);
                  uVar5 = (long)pcVar2 - (long)__ptr;
                }
                if (uVar9 != uVar16) {
                  lVar3 = uVar14 + lVar10 * 0x48;
                  dVar20 = (double)NEON_ucvtf(*(undefined8 *)(lVar3 + 0x28));
                  dVar19 = (double)NEON_ucvtf(*(undefined8 *)(lVar3 + 0x30));
                  uVar1 = FUN_001f1434(pcVar2,pcVar8,"threads: ");
                  pcVar2 = (char *)FUN_001f1530((double)(float)(dVar20 / (dVar19 + 1e-10)),uVar1,
                                                pcVar8,0);
                  if (pcVar2 != (char *)0x0) {
                    pcVar6 = pcVar2 + -3;
                    pcVar2 = __ptr;
                    if (__ptr <= pcVar6) {
                      pcVar2 = pcVar6;
                    }
                    *pcVar2 = '\0';
                  }
                  uVar5 = (long)pcVar2 - (long)__ptr;
                  while (uVar5 < 0x3a) {
                    pcVar2 = (char *)FUN_001f1434(pcVar2,pcVar8,&DAT_001273c5);
                    uVar5 = (long)pcVar2 - (long)__ptr;
                  }
                  uVar5 = 0x49;
                  plVar17 = (long *)(uVar14 + lVar10 * 0x48 + 0x10);
                  lVar3 = *plVar17;
                }
                else {
                  uVar5 = 0x3a;
                  plVar17 = (long *)(uVar14 + lVar10 * 0x48 + 0x10);
                  lVar3 = *plVar17;
                }
                if (lVar3 != 0) {
                  uVar1 = FUN_001f1434(pcVar2,pcVar8," peak: ");
                  lVar3 = FUN_001f1490(uVar1,pcVar8,*plVar17,1);
                  uVar7 = lVar3 - (long)__ptr;
                  while (uVar7 < uVar5) {
                    lVar3 = FUN_001f1434(lVar3,pcVar8,&DAT_001273c5);
                    uVar7 = lVar3 - (long)__ptr;
                  }
                  uVar1 = FUN_001f1434(lVar3,pcVar8," num: ");
                  piVar18 = (int *)(uVar14 + lVar10 * 0x48 + 0x40);
                  lVar3 = FUN_001f1508(uVar1,pcVar8,(long)*piVar18,1);
                  uVar7 = lVar3 - (long)__ptr;
                  while (uVar7 < uVar5 + 0xf) {
                    lVar3 = FUN_001f1434(lVar3,pcVar8,&DAT_001273c5);
                    uVar7 = lVar3 - (long)__ptr;
                  }
                  iVar12 = *piVar18;
                  if (iVar12 == 0) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = 0;
                    if ((long)iVar12 != 0) {
                      iVar13 = (int)(*(ulong *)(uVar14 + lVar10 * 0x48 + 0x18) / (ulong)(long)iVar12
                                    );
                    }
                  }
                  uVar1 = FUN_001f1434(lVar3,pcVar8," avg: ");
                  pcVar2 = (char *)FUN_001f1508(uVar1,pcVar8,(long)iVar13,1);
                }
                plVar17 = (long *)(uVar14 + lVar10 * 0x48 + 0x20);
                if (*plVar17 != 0) {
                  uVar1 = FUN_001f1434(pcVar2,pcVar8," stack: ");
                  pcVar2 = (char *)FUN_001f1490(uVar1,pcVar8,*plVar17,1);
                }
                pcVar2 = (char *)FUN_001f1434(pcVar2,pcVar8,&DAT_00133c78);
                if (__ptr == (char *)0x0) {
                  pcVar6 = "Printer buffer allocation failed.\n";
                }
                else {
                  FUN_001f3540(param_1,__ptr,pcVar2 + lVar4);
                  pcVar6 = __ptr;
                }
                FUN_001ee804(param_1,pcVar6);
              }
              lVar10 = lVar10 + 1;
            } while (lVar10 < (int)puVar11[9]);
          }
        }
      }
      puVar11 = (ulong *)puVar11[8];
    } while (puVar11 != (ulong *)0x0);
  }
  if (__ptr == (char *)0x0) {
    FUN_001ee7e8(param_1,"Printer buffer allocation failed.\n");
  }
  else {
    FUN_001f3540(param_1,__ptr,pcVar2 + lVar4);
  }
  free(__ptr);
  return;
}

