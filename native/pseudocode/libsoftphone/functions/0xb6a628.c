// rea decompile_all
// name: FUN_00b6a628
// address: 0xb6a628
// body: available
// range: 0xb6a628-0xb6a817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6a628(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long *plVar9;
  ulong uVar10;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  
  if (*(int *)(param_2 + 1) != 0) {
    FUN_00bb88d4();
    iVar1 = FUN_009cd8f0();
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        uVar4 = FUN_00bb88d4();
        puVar5 = (undefined8 *)FUN_009cd8f8(uVar4,iVar1);
        uVar4 = FUN_00bb88d4();
        puVar7 = (undefined4 *)*puVar5;
        local_90 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          local_90 = puVar7;
        }
        local_88 = puVar7[-1];
        lVar6 = FUN_009cd33c(uVar4,&local_90);
        if (lVar6 != 0) {
          local_68 = 3;
          local_70 = (undefined4 *)&DAT_00275be3;
          uVar2 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_70,0xffffffff);
          if (((int)uVar2 < 0) ||
             (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar2 * 8), lVar6 == 0)) {
            lVar6 = FUN_0122c33c();
          }
          uVar10 = (ulong)*(uint *)(lVar6 + 0x18);
          if (*(uint *)(lVar6 + 0x18) != 0) {
            plVar9 = *(long **)(lVar6 + 0x10);
            do {
              lVar6 = *plVar9;
              local_70 = (undefined4 *)&DAT_0028a69f;
              local_68 = 3;
              uVar2 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_70,0xffffffff);
              if (((int)uVar2 < 0) ||
                 (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar2 * 8), lVar6 == 0)) {
                lVar6 = FUN_0122c33c();
              }
              puVar8 = *(undefined4 **)(lVar6 + 8);
              iVar3 = *(int *)(param_2 + 1);
              puVar7 = &DAT_002bc31a;
              if (puVar8 != (undefined4 *)0x0) {
                puVar7 = puVar8;
              }
              if ((puVar8[-1] == iVar3) &&
                 ((iVar3 == 0 || (iVar3 = memcmp(puVar7,(void *)*param_2,(long)iVar3), iVar3 == 0)))
                 ) {
                puVar7 = (undefined4 *)*puVar5;
                local_68 = puVar7[-1];
                local_70 = &DAT_002bc31a;
                if (puVar7 != (undefined4 *)0x0) {
                  local_70 = puVar7;
                }
                *param_1 = 0;
                param_1[1] = 0;
                *(undefined8 *)((long)param_1 + 0xf) = 0;
                *(undefined1 *)((long)param_1 + 0x17) = 1;
                FUN_0121c414(auStack_80,&local_70);
                puVar5 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
                *(undefined4 *)(puVar5 + 1) = 0;
                *(undefined1 *)((long)puVar5 + 0xc) = 0;
                *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
                FUN_0121c688(puVar5,auStack_80);
                *(undefined1 *)((long)param_1 + 0x17) = 0;
                FUN_0121c4d4(auStack_80);
                return;
              }
              plVar9 = plVar9 + 1;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
        }
        iVar1 = iVar1 + 1;
        FUN_00bb88d4();
        iVar3 = FUN_009cd8f0();
      } while (iVar1 < iVar3);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x17) = 1;
  return;
}

