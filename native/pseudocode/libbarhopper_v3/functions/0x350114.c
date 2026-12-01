// rea decompile_all
// name: FUN_00350114
// address: 0x350114
// body: available
// range: 0x350114-0x350443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35026c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35042c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x350430 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x350434 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x350438 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35043c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x350440 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0035020c) */
/* WARNING: Removing unreachable block (ram,0x003503f0) */
/* WARNING: Removing unreachable block (ram,0x003503f8) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x00350240 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00350114(char *param_1,int *param_2,float *param_3,int *param_4,long param_5)

{
  int *__src;
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  float *pfVar17;
  ulong uVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint local_a0 [2];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*param_2 != 4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = *param_4;
  if (4 < iVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_88[0] = 4;
  uStack_78 = *(ulong *)(param_2 + 4);
  local_80 = *(undefined8 *)(param_2 + 2);
  uVar2 = 4 - iVar1;
  if (0 < (int)uVar2) {
    uVar6 = (ulong)uVar2;
    if (uVar2 < 8) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar6 & 0xfffffff8;
      puVar5 = &uStack_90;
      uVar10 = uVar8;
      do {
        puVar5[-1] = 0x100000001;
        puVar5[-2] = 0x100000001;
        puVar5[1] = 0x100000001;
        *puVar5 = 0x100000001;
        uVar10 = uVar10 - 8;
        puVar5 = puVar5 + 4;
      } while (uVar10 != 0);
      if (uVar8 == uVar6) goto LAB_003501e0;
    }
    lVar7 = uVar6 - uVar8;
    puVar9 = local_a0 + uVar8;
    do {
      lVar7 = lVar7 + -1;
      *puVar9 = 1;
      puVar9 = puVar9 + 1;
    } while (lVar7 != 0);
  }
LAB_003501e0:
  __src = *(int **)(param_4 + 2);
  if (iVar1 < 6) {
    __src = param_4 + 2;
  }
  memcpy(local_a0 + (int)uVar2,__src,(long)iVar1 << 2);
  if (*param_1 != '\x02') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = (ulong)uStack_98._4_4_;
  if (*(short *)(param_1 + 2) == 2) {
    if (*(short *)(param_1 + 4) == 1) goto LAB_0035027c;
  }
  else if ((*(short *)(param_1 + 2) == 1) && (*(short *)(param_1 + 4) == 2)) {
LAB_0035027c:
    if (local_a0[1] != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((int)uStack_98 != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)local_a0[0]) {
      lVar11 = (long)uStack_78._4_4_;
      lVar4 = (long)(int)uStack_98._4_4_;
      fVar20 = 0.0 / (float)(int)((int)uStack_78 * local_80._4_4_);
      lVar7 = 0;
      uVar10 = 0;
      uVar8 = uVar6 & 0xfffffff8;
      puVar5 = (undefined8 *)(param_5 + 0x10);
      do {
        if (0 < (int)uStack_98._4_4_) {
          if ((int)local_80._4_4_ < 1) {
            if (uStack_98._4_4_ < 8) {
              uVar12 = 0;
            }
            else {
              uVar12 = uVar8;
              puVar14 = puVar5;
              do {
                puVar14[-1] = CONCAT44(fVar20,fVar20);
                puVar14[-2] = CONCAT44(fVar20,fVar20);
                puVar14[1] = CONCAT44(fVar20,fVar20);
                *puVar14 = CONCAT44(fVar20,fVar20);
                uVar12 = uVar12 - 8;
                puVar14 = puVar14 + 4;
              } while (uVar12 != 0);
              uVar12 = uVar8;
              if (uVar8 == uVar6) goto LAB_003502f4;
            }
            lVar15 = uVar6 - uVar12;
            pfVar13 = (float *)(param_5 + (uVar12 + lVar7) * 4);
            do {
              lVar15 = lVar15 + -1;
              *pfVar13 = fVar20;
              pfVar13 = pfVar13 + 1;
            } while (lVar15 != 0);
          }
          else {
            uVar12 = 0;
            pfVar13 = param_3;
            do {
              if ((int)uStack_78 < 1) {
                fVar21 = 0.0;
              }
              else {
                uVar16 = 0;
                fVar21 = 0.0;
                pfVar17 = pfVar13;
                do {
                  uVar18 = uStack_78 & 0xffffffff;
                  pfVar19 = pfVar17;
                  do {
                    fVar22 = *pfVar19;
                    uVar18 = uVar18 - 1;
                    pfVar19 = pfVar19 + lVar11;
                    fVar21 = fVar21 + fVar22;
                  } while (uVar18 != 0);
                  uVar16 = uVar16 + 1;
                  pfVar17 = pfVar17 + (int)uStack_78 * lVar11;
                } while (uVar16 != local_80._4_4_);
              }
              lVar15 = uVar10 * lVar4 + uVar12;
              uVar12 = uVar12 + 1;
              pfVar13 = pfVar13 + 1;
              *(float *)(param_5 + lVar15 * 4) =
                   fVar21 / (float)(int)((int)uStack_78 * local_80._4_4_);
            } while (uVar12 != uVar6);
          }
        }
LAB_003502f4:
        uVar10 = uVar10 + 1;
        puVar5 = (undefined8 *)((long)puVar5 + lVar4 * 4);
        lVar7 = lVar7 + lVar4;
        param_3 = param_3 + (long)(int)local_80._4_4_ * (long)(int)uStack_78 * lVar11;
      } while (uVar10 != local_a0[0]);
    }
    if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

