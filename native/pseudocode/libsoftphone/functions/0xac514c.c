// rea decompile_all
// name: FUN_00ac514c
// address: 0xac514c
// body: available
// range: 0xac514c-0xac540b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ac514c(long param_1,undefined8 *param_2,int param_3)

{
  long lVar1;
  undefined4 *__s2;
  undefined4 *__s1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  char **ppcVar7;
  undefined4 uVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0 [2];
  char *local_a0 [2];
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_70 = "missed";
  if (param_3 != 0) {
    local_70 = "answered elsewhere";
  }
  local_60 = "%{}: cancelCall %{} as %{}\n";
  local_68 = 6;
  if (param_3 != 0) {
    local_68 = 0x12;
  }
  local_58 = 0x1b;
  FUN_00ac540c(&local_60,*(long *)(param_1 + 0x30) + 800,param_2,&local_70);
  uVar2 = *(uint *)(*(long **)(param_1 + 0x18) + 1);
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar2) {
    lVar11 = 0;
    iVar5 = *(int *)(param_2 + 1);
    lVar12 = **(long **)(param_1 + 0x18);
    do {
      puVar10 = *(undefined4 **)(lVar12 + lVar11 + 0x30);
      __s1 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        __s1 = puVar10;
      }
      if ((*(int *)(lVar12 + lVar11 + 0x38) == iVar5) &&
         ((iVar5 == 0 || (iVar4 = memcmp(__s1,__s2,(long)iVar5), iVar4 == 0)))) {
        lVar1 = lVar12 + lVar11;
        if (*(int *)(lVar1 + 0x10) != 1) {
          local_78 = 0x1b;
          local_80 = "call not in reported state\n";
          FUN_00c30fe4(&local_80);
        }
        plVar6 = (long *)FUN_00906d14(*(long *)(param_1 + 0x28) + 0x358,lVar1 + 0x18);
        if (plVar6 == (long *)0x0) {
          local_c8 = 0x32;
          local_d0 = "Trying to cancel a call but there is no such call\n";
          FUN_00c30fe4(&local_d0);
          goto LAB_00ac53e8;
        }
        iVar5 = (**(code **)(*plVar6 + 0xa0))();
        if (iVar5 == 10) {
          local_88 = 0x24;
          local_90 = "Will not cancel an established call\n";
          FUN_00c30fe4(&local_90);
          return 1;
        }
        iVar5 = (**(code **)(*plVar6 + 0xa0))(plVar6);
        if (iVar5 != 0xf) {
          iVar5 = (**(code **)(*plVar6 + 0xa0))(plVar6);
          if (iVar5 == 9) {
            if (param_3 == 0) {
              uVar8 = 0x22;
              ppcVar7 = local_b0;
              local_b0[0] = "Call is already tracked as missed\n";
              goto LAB_00ac530c;
            }
            local_b8 = 0x14;
            local_c0 = "canceling as missed\n";
            FUN_00c30fe4(&local_c0);
LAB_00ac53ac:
            lVar9 = 0x58;
          }
          else {
            local_b8 = 0x14;
            local_c0 = "canceling as missed\n";
            FUN_00c30fe4(&local_c0);
            if (param_3 != 0) goto LAB_00ac53ac;
            lVar9 = 0x57;
          }
          (**(code **)(*plVar6 + lVar9 * 8))(plVar6);
          *(undefined4 *)(lVar1 + 0x10) = 4;
LAB_00ac53e8:
          lVar12 = lVar12 + lVar11;
          cVar3 = *(char *)(lVar12 + 0x4f);
          *(int *)(lVar12 + 0x4bU & 0xfffffffffffffffc) = param_3;
          if (cVar3 == '\0') {
            return 1;
          }
          *(undefined1 *)(lVar12 + 0x4f) = 0;
          return 1;
        }
        uVar8 = 0x2e;
        ppcVar7 = local_a0;
        local_a0[0] = "Call is already tracked as answered elsewhere\n";
LAB_00ac530c:
        *(undefined4 *)(ppcVar7 + 1) = uVar8;
        FUN_00c30fe4();
        break;
      }
      lVar11 = lVar11 + 0x50;
    } while ((ulong)uVar2 * 0x50 != lVar11);
  }
  local_d8 = 0xf;
  local_e0 = "call not found\n";
  FUN_00c30fe4(&local_e0);
  return 0;
}

