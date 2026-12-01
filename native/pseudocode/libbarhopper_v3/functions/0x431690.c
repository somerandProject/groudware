// rea decompile_all
// name: FUN_00431690
// address: 0x431690
// body: available
// range: 0x431690-0x43199b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x431998 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00431690(long param_1,int param_2,long *param_3,undefined4 *param_4)

{
  char *pcVar1;
  void *__src;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  code *pcVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  size_t __n;
  void *__dest;
  ulong uVar18;
  
  if (param_2 == 0) {
    piVar12 = *(int **)(param_1 + 0x120);
    if (piVar12 != *(int **)(param_1 + 0x128)) {
      do {
        iVar2 = *piVar12;
        if ((iVar2 != -1) && (*(int *)(*(long *)(param_1 + 0x38) + (long)iVar2 * 0x70 + 0x20) == 4))
        {
          *(int *)(param_1 + 0x214) = iVar2;
          uVar7 = 1;
          goto LAB_00431710;
        }
        piVar12 = piVar12 + 1;
      } while (*(int **)(param_1 + 0x128) != piVar12);
    }
    uVar7 = 0;
LAB_00431710:
    *(undefined1 *)(param_1 + 0x210) = uVar7;
  }
  lVar15 = *param_3;
  uVar18 = (ulong)param_2;
  if (uVar18 < (ulong)(param_3[1] - lVar15 >> 2)) {
    do {
      __src = *(void **)(param_1 + 8);
      __n = *(long *)(param_1 + 0x10) - (long)__src;
      iVar2 = *(int *)(lVar15 + uVar18 * 4);
      lVar17 = (long)iVar2;
      lVar15 = *(long *)(param_1 + 0xe8);
      lVar13 = *(long *)(param_1 + 0x18) - (long)__src >> 4;
      uVar5 = ((long)__n >> 4) * 0x6db6db6db6db6db7 + 0x10;
      uVar10 = lVar13 * 0x6db6db6db6db6db7;
      if (uVar10 < uVar5) {
        uVar14 = lVar13 * -0x2492492492492492;
        if (uVar14 <= uVar5) {
          uVar14 = uVar5;
        }
        if (uVar10 < uVar14) {
          if (0x249249249249249 < uVar14) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar13 = FUN_004855e0();
          lVar11 = lVar13 + ((long)__n >> 4) * 0x10;
          __dest = (void *)(lVar11 - __n);
          if (0 < (long)__n) {
            memcpy(__dest,__src,__n);
          }
          *(void **)(param_1 + 8) = __dest;
          *(long *)(param_1 + 0x10) = lVar11;
          *(ulong *)(param_1 + 0x18) = lVar13 + uVar14 * 0x70;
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
      pcVar8 = *(code **)(lVar15 + lVar17 * 0x90 + 0x60);
      if (pcVar8 == (code *)0x0) {
        uVar5 = FUN_0043d5f4(lVar15 + lVar17 * 0x90 + 0x50);
        if ((uVar5 & 1) != 0) {
          puVar16 = (undefined8 *)(lVar15 + lVar17 * 0x90 + 0x80);
          uVar18 = FUN_0043d23c(*puVar16);
          if ((uVar18 & 1) == 0) {
            pcVar9 = (char *)*puVar16;
            pcVar1 = "UnknownOp";
            if (pcVar9 != (char *)0x0) {
              pcVar1 = pcVar9;
            }
            FUN_00430740(param_1,
                         "Encountered unresolved custom op: %s.\nSee instructions: https://www.tensorflow.org/lite/guide/ops_custom"
                         ,pcVar1);
          }
          else {
            FUN_00430740(param_1,
                         "Select TensorFlow op(s), included in the given model, is(are) not supported by this interpreter. Make sure you apply/link the Flex delegate before inference. For the Android, it can be resolved by adding \"org.tensorflow:tensorflow-lite-select-tf-ops\" dependency. See instructions: https://www.tensorflow.org/lite/guide/ops_select"
                        );
          }
          iVar4 = 7;
          goto LAB_00431940;
        }
      }
      else {
        iVar4 = (*pcVar8)(param_1 + 0x28);
        if (iVar4 != 0) {
LAB_00431940:
          lVar15 = lVar15 + lVar17 * 0x90;
          puVar6 = *(undefined1 **)(lVar15 + 0x80);
          if (puVar6 == (undefined1 *)0x0) {
            uVar3 = *(uint *)(lVar15 + 0x78);
            if (uVar3 < 0x97) {
              puVar6 = (&PTR_DAT_00496cd8)[uVar3];
            }
            else {
              puVar6 = &DAT_0013724d;
            }
          }
          (**(code **)(param_1 + 0x50))
                    (param_1 + 0x28,"Node number %d (%s) %s.",iVar2,puVar6,"failed to prepare");
          return iVar4;
        }
      }
      *param_4 = (int)uVar18;
      piVar12 = *(int **)(lVar15 + lVar17 * 0x90 + 8);
      if (*piVar12 != 0) {
        lVar15 = (long)*piVar12 << 2;
        do {
          piVar12 = piVar12 + 1;
          iVar2 = *piVar12;
          if ((iVar2 != -1) &&
             (*(int *)(*(long *)(param_1 + 0x38) + (long)iVar2 * 0x70 + 0x20) == 4)) {
            *(int *)(param_1 + 0x214) = iVar2;
            *(undefined1 *)(param_1 + 0x210) = 1;
            return 0;
          }
          lVar15 = lVar15 + -4;
        } while (lVar15 != 0);
      }
      lVar15 = *param_3;
      uVar18 = uVar18 + 1;
    } while (uVar18 < (ulong)(param_3[1] - lVar15 >> 2));
  }
  return 0;
}

