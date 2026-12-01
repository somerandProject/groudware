// rea decompile_all
// name: FUN_00431bf4
// address: 0x431bf4
// body: available
// range: 0x431bf4-0x4321fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4321f8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00431bf4(long param_1)

{
  long lVar1;
  char *pcVar2;
  void *__src;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  undefined4 uVar12;
  char *pcVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  long lVar17;
  int *piVar18;
  ulong uVar19;
  code *pcVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  bool bVar24;
  long *plVar25;
  long lVar26;
  void *__dest;
  undefined8 *puVar27;
  long lVar28;
  size_t __n;
  long lVar29;
  int local_80;
  undefined4 local_7c;
  
  if (*(char *)(param_1 + 0x100) == '\0') {
    pcVar13 = "Invoke called on model that is not consistent.";
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    pcVar13 = "Invoke called on model that is not ready.";
  }
  else {
    if ((*(long **)(param_1 + 0x1d8) == (long *)0x0) ||
       (uVar8 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x40))(), (uVar8 & 1) != 0)) {
      plVar25 = *(long **)(param_1 + 0x200);
      if (plVar25 == (long *)0x0) {
        uVar12 = 0;
        uVar4 = 0;
        lVar17 = *(long *)(param_1 + 0x168);
        if (*(long *)(param_1 + 0x170) != lVar17) goto LAB_00431c78;
      }
      else {
        uVar4 = (**(code **)(*plVar25 + 0x10))(plVar25,"Invoke",1,0,0);
        lVar17 = *(long *)(param_1 + 0x168);
        uVar12 = uVar4;
        if (*(long *)(param_1 + 0x170) != lVar17) {
LAB_00431c78:
          uVar8 = 0;
          lVar1 = param_1 + 0x28;
LAB_00431c94:
          uVar12 = uVar4;
          if (uVar8 == *(uint *)(param_1 + 0x158)) {
            iVar5 = FUN_00430b90(param_1);
            if (iVar5 != 0) {
              local_80 = iVar5;
              goto LAB_004321e0;
            }
            if ((long)*(int *)(param_1 + 0x158) < (long)uVar8) {
              (**(code **)(param_1 + 0x50))
                        (lVar1,"%s:%d %s was not true.",
                         "third_party/tensorflow/lite/core/subgraph.cc",0x487,
                         "next_execution_plan_index_to_prepare_ >= execution_plan_index");
              local_80 = 1;
              goto LAB_004321e0;
            }
            lVar17 = *(long *)(param_1 + 0x168);
          }
          iVar5 = *(int *)(lVar17 + uVar8 * 4);
          lVar26 = (long)iVar5;
          plVar9 = *(long **)(param_1 + 0x200);
          lVar17 = *(long *)(param_1 + 0xe8);
          if (plVar9 == (long *)0x0) {
            local_7c = 0;
          }
          else {
            lVar21 = lVar17 + lVar26 * 0x90;
            iVar7 = *(int *)(lVar21 + 0x78);
            pcVar13 = *(char **)(lVar21 + 0x80);
            if (iVar7 == 0x33) {
              if (pcVar13 == (char *)0x0) goto LAB_00431d0c;
            }
            else if (iVar7 == 0x20) {
              pcVar2 = "UnknownCustomOp";
              if (pcVar13 != (char *)0x0) {
                pcVar2 = pcVar13;
              }
              pcVar13 = pcVar2;
            }
            else {
LAB_00431d0c:
              pcVar13 = (&PTR_DAT_00496cd8)[iVar7];
            }
            local_7c = (**(code **)(*plVar9 + 0x10))(plVar9,pcVar13,2,iVar5,0);
          }
          puVar27 = (undefined8 *)(lVar17 + lVar26 * 0x90);
          piVar18 = (int *)*puVar27;
          if (0 < *piVar18) {
            lVar21 = 0;
            lVar22 = lVar17 + lVar26 * 0x90;
            do {
              iVar7 = piVar18[lVar21 + 1];
              lVar29 = (long)iVar7;
              if (iVar7 != -1) {
                lVar28 = *(long *)(param_1 + 8);
                lVar14 = *(long *)(lVar28 + lVar29 * 0x70 + 0x40);
                if (((lVar14 != 0) && (lVar14 != *(long *)(lVar22 + 0x40))) &&
                   (pcVar13 = (char *)(lVar28 + lVar29 * 0x70 + 0x4c), *pcVar13 != '\0')) {
                  if (*(int *)(lVar28 + lVar29 * 0x70 + 0x48) == -1) {
                    pcVar20 = *(code **)(param_1 + 0x50);
                    uVar16 = 0x11c;
                    pcVar13 = "t->buffer_handle != kTfLiteNullBufferHandle";
                  }
                  else {
                    if (*(code **)(lVar14 + 0x10) != (code *)0x0) {
                      iVar6 = (**(code **)(lVar14 + 0x10))(lVar1);
                      if (iVar6 == 0) {
                        *pcVar13 = '\0';
                        goto LAB_00431d78;
                      }
                      goto joined_r0x0043211c;
                    }
                    pcVar20 = *(code **)(param_1 + 0x50);
                    uVar16 = 0x11d;
                    pcVar13 = "t->delegate->CopyFromBufferHandle != nullptr";
                  }
                  (*pcVar20)(lVar1,"%s:%d %s was not true.",
                             "./third_party/tensorflow/lite/core/subgraph.h",uVar16,pcVar13);
                  goto joined_r0x00431fb8;
                }
LAB_00431d78:
                if (((*(long *)(lVar28 + lVar29 * 0x70 + 8) == 0) &&
                    (*(long *)(lVar28 + lVar29 * 0x70 + 0x28) != 0)) &&
                   ((lVar21 != 1 ||
                    ((*(int *)(lVar22 + 0x78) != 0x16 ||
                     (**(int **)(lVar28 + lVar29 * 0x70 + 0x10) == 1)))))) {
                  FUN_00430740(param_1,"Input tensor %d lacks data",iVar7);
                  goto joined_r0x00431fb8;
                }
              }
              piVar18 = (int *)*puVar27;
              lVar21 = lVar21 + 1;
            } while (lVar21 < *piVar18);
          }
          if ((*(code **)(param_1 + 0x218) == (code *)0x0) ||
             (uVar10 = (**(code **)(param_1 + 0x218))(*(undefined8 *)(param_1 + 0x220)),
             (uVar10 & 1) == 0)) {
            __src = *(void **)(param_1 + 8);
            __n = *(long *)(param_1 + 0x10) - (long)__src;
            lVar21 = *(long *)(param_1 + 0x18) - (long)__src >> 4;
            uVar10 = ((long)__n >> 4) * 0x6db6db6db6db6db7 + 0x10;
            uVar19 = lVar21 * 0x6db6db6db6db6db7;
            if (uVar19 < uVar10) {
              uVar23 = lVar21 * -0x2492492492492492;
              if (uVar23 <= uVar10) {
                uVar23 = uVar10;
              }
              if (uVar19 < uVar23) {
                if (0x249249249249249 < uVar23) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                lVar21 = FUN_004855e0(uVar23 * 0x70);
                lVar22 = lVar21 + ((long)__n >> 4) * 0x10;
                __dest = (void *)(lVar22 - __n);
                if (0 < (long)__n) {
                  memcpy(__dest,__src,__n);
                }
                *(void **)(param_1 + 8) = __dest;
                *(long *)(param_1 + 0x10) = lVar22;
                *(ulong *)(param_1 + 0x18) = lVar21 + uVar23 * 0x70;
                if (__src != (void *)0x0) {
                  free(__src);
                  __dest = *(void **)(param_1 + 8);
                }
              }
              else {
                __dest = __src;
              }
              *(void **)(param_1 + 0x38) = __dest;
            }
            *(undefined1 *)(param_1 + 0x1f8) = 0;
            pcVar20 = *(code **)(lVar17 + lVar26 * 0x90 + 0x68);
            if ((pcVar20 == (code *)0x0) || (iVar7 = (*pcVar20)(lVar1,puVar27), iVar7 != 0)) {
              lVar17 = lVar17 + lVar26 * 0x90;
              puVar15 = *(undefined1 **)(lVar17 + 0x80);
              if (puVar15 == (undefined1 *)0x0) {
                uVar3 = *(uint *)(lVar17 + 0x78);
                puVar15 = &DAT_0013724d;
                if (uVar3 < 0x97) {
                  puVar15 = (&PTR_DAT_00496cd8)[uVar3];
                }
              }
              (**(code **)(param_1 + 0x50))
                        (lVar1,"Node number %d (%s) %s.",iVar5,puVar15,"failed to invoke");
              goto joined_r0x00431fb8;
            }
            if (*(char *)(param_1 + 0x1f8) != '\0') {
              piVar18 = *(int **)(lVar17 + lVar26 * 0x90 + 8);
              if (*piVar18 != 0) {
                lVar17 = (long)*piVar18 << 2;
                do {
                  piVar18 = piVar18 + 1;
                  if ((*piVar18 != -1) &&
                     (*(int *)(*(long *)(param_1 + 0x38) + (long)*piVar18 * 0x70 + 0x20) == 4)) {
                    iVar5 = (int)uVar8 + 1;
                    *(int *)(param_1 + 0x158) = iVar5;
                    if (iVar5 < *(int *)(param_1 + 0x160)) {
                      plVar11 = *(long **)(param_1 + 0x1d8);
                      *(int *)(param_1 + 0x160) = iVar5;
                      if ((plVar11 != (long *)0x0) &&
                         (iVar6 = (**(code **)(*plVar11 + 0x28))(plVar11,uVar8 & 0xffffffff),
                         iVar6 != 0)) goto joined_r0x0043211c;
                    }
                    break;
                  }
                  lVar17 = lVar17 + -4;
                } while (lVar17 != 0);
              }
            }
            FUN_004321fc(param_1,puVar27,lVar26);
            bVar24 = true;
          }
          else {
            FUN_00430740(param_1,"Client requested cancel during Invoke()");
joined_r0x00431fb8:
            local_80 = 1;
            bVar24 = false;
          }
          goto joined_r0x0043211c;
        }
      }
      local_80 = 0;
      goto LAB_004321e0;
    }
    pcVar13 = "Non-persistent memory is not available.";
  }
  FUN_00430740(param_1,pcVar13);
  return 1;
joined_r0x0043211c:
  bVar24 = false;
  local_80 = iVar6;
joined_r0x0043211c:
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 0x20))(plVar9,local_7c);
  }
  if (!bVar24) goto LAB_004321e0;
  lVar17 = *(long *)(param_1 + 0x168);
  uVar8 = uVar8 + 1;
  if ((ulong)(*(long *)(param_1 + 0x170) - lVar17 >> 2) <= uVar8) goto LAB_0043219c;
  goto LAB_00431c94;
LAB_0043219c:
  local_80 = 0;
LAB_004321e0:
  if (plVar25 != (long *)0x0) {
    (**(code **)(*plVar25 + 0x20))(plVar25,uVar12);
  }
  return local_80;
}

