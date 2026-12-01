// rea decompile_all
// name: FUN_00435190
// address: 0x435190
// body: available
// range: 0x435190-0x43547f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00435190(long param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  undefined1 auStack_48 [8];
  
  plVar10 = *(long **)(param_1 + 0x30);
  if (plVar10 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar10 + 0x10))(plVar10,"invoke",8,0xffffffffffffffff,0);
  }
  FUN_0043b404(auStack_48);
  iVar3 = FUN_00431bf4(**(undefined8 **)(param_1 + 0x68));
  iVar11 = iVar3;
  if (iVar3 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      lVar6 = **(long **)(param_1 + 0x68);
      piVar12 = *(int **)(lVar6 + 0x120);
      piVar1 = *(int **)(lVar6 + 0x128);
      if (piVar12 != piVar1) {
        if (plVar10 == (long *)0x0) {
          do {
            lVar7 = (long)*piVar12;
            lVar9 = *(long *)(lVar6 + 8);
            pcVar13 = (char *)(lVar9 + lVar7 * 0x70 + 0x4c);
            if (*pcVar13 != '\0') {
              lVar4 = *(long *)(lVar9 + lVar7 * 0x70 + 0x40);
              if (lVar4 == 0) {
                pcVar8 = *(code **)(lVar6 + 0x50);
                pcVar13 = "t->delegate != nullptr";
                uVar5 = 0x11b;
LAB_0043543c:
                (*pcVar8)(lVar6 + 0x28,"%s:%d %s was not true.",
                          "./third_party/tensorflow/lite/core/subgraph.h",uVar5,pcVar13);
              }
              else {
                if (*(int *)(lVar9 + lVar7 * 0x70 + 0x48) == -1) {
                  pcVar8 = *(code **)(lVar6 + 0x50);
                  pcVar13 = "t->buffer_handle != kTfLiteNullBufferHandle";
                  uVar5 = 0x11c;
                  goto LAB_0043543c;
                }
                pcVar8 = *(code **)(lVar4 + 0x10);
                if (pcVar8 != (code *)0x0) {
                  iVar3 = (*pcVar8)();
                  if (iVar3 == 0) {
                    *pcVar13 = '\0';
                    goto LAB_00435348;
                  }
                  iVar11 = 0;
                  goto LAB_00435210;
                }
                (**(code **)(lVar6 + 0x50))
                          (lVar6 + 0x28,"%s:%d %s was not true.",
                           "./third_party/tensorflow/lite/core/subgraph.h",0x11d,
                           "t->delegate->CopyFromBufferHandle != nullptr");
              }
              iVar11 = 0;
              iVar3 = 1;
              goto LAB_00435210;
            }
LAB_00435348:
            if (piVar1 + -1 == piVar12) goto LAB_00435208;
            piVar12 = piVar12 + 1;
            lVar6 = **(long **)(param_1 + 0x68);
          } while( true );
        }
        do {
          lVar7 = (long)*piVar12;
          lVar9 = *(long *)(lVar6 + 8);
          pcVar13 = (char *)(lVar9 + lVar7 * 0x70 + 0x4c);
          if (*pcVar13 != '\0') {
            lVar4 = *(long *)(lVar9 + lVar7 * 0x70 + 0x40);
            if (lVar4 == 0) {
              pcVar8 = *(code **)(lVar6 + 0x50);
              pcVar13 = "t->delegate != nullptr";
              uVar5 = 0x11b;
LAB_004353ac:
              (*pcVar8)(lVar6 + 0x28,"%s:%d %s was not true.",
                        "./third_party/tensorflow/lite/core/subgraph.h",uVar5,pcVar13);
            }
            else {
              if (*(int *)(lVar9 + lVar7 * 0x70 + 0x48) == -1) {
                pcVar8 = *(code **)(lVar6 + 0x50);
                pcVar13 = "t->buffer_handle != kTfLiteNullBufferHandle";
                uVar5 = 0x11c;
                goto LAB_004353ac;
              }
              pcVar8 = *(code **)(lVar4 + 0x10);
              if (pcVar8 != (code *)0x0) {
                iVar3 = (*pcVar8)();
                if (iVar3 == 0) {
                  *pcVar13 = '\0';
                  goto LAB_004352d8;
                }
                iVar11 = iVar3;
                goto LAB_00435210;
              }
              (**(code **)(lVar6 + 0x50))
                        (lVar6 + 0x28,"%s:%d %s was not true.",
                         "./third_party/tensorflow/lite/core/subgraph.h",0x11d,
                         "t->delegate->CopyFromBufferHandle != nullptr");
            }
            iVar11 = 1;
            iVar3 = 1;
            goto LAB_00435210;
          }
LAB_004352d8:
          if (piVar1 + -1 == piVar12) break;
          piVar12 = piVar12 + 1;
          lVar6 = **(long **)(param_1 + 0x68);
        } while( true );
      }
    }
LAB_00435208:
    iVar3 = 0;
    iVar11 = 0;
  }
LAB_00435210:
  FUN_0043b420(auStack_48);
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 0x18))(plVar10,uVar2,0,iVar11);
    (**(code **)(*plVar10 + 0x20))(plVar10,uVar2);
  }
  return iVar3;
}

