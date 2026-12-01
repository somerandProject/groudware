// rea decompile_all
// name: FUN_0104e71c
// address: 0x104e71c
// body: available
// range: 0x104e71c-0x104eb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0104e71c(long *param_1,int *param_2)

{
  byte *pbVar1;
  long *plVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 *local_d8;
  int local_d0;
  undefined1 auStack_c8 [16];
  ulong local_b8;
  int local_b0;
  int local_a8 [2];
  ulong local_a0;
  undefined8 local_98;
  byte *local_90;
  ulong local_88;
  ulong *local_80;
  uint local_78;
  ulong *local_70;
  uint local_68;
  
  uVar12 = (int)param_1[1] - 4;
  if (3 < (int)param_1[1]) {
    local_80 = (ulong *)((int *)*param_1 + 1);
    iVar3 = *(int *)*param_1;
    *(uint *)(param_1 + 1) = uVar12;
    *param_1 = (long)local_80;
    local_78 = iVar3 - 5;
    if ((4 < iVar3) && (iVar3 = uVar12 - local_78, local_78 <= uVar12)) {
      pbVar1 = (byte *)((long)local_80 + (ulong)local_78);
      *(int *)(param_1 + 1) = iVar3;
      *param_1 = (long)pbVar1;
      if (0 < iVar3) {
        bVar4 = *pbVar1;
        *(int *)(param_1 + 1) = iVar3 + -1;
        *param_1 = (long)(pbVar1 + 1);
        if (bVar4 == 0) {
          if (local_78 == 0) {
            return 1;
          }
          plVar2 = (long *)(param_2 + 2);
          while (0 < (int)local_78) {
            uVar8 = (long)(int)local_78 - 1;
            local_90 = (byte *)((long)local_80 + 1);
            uVar6 = *local_80;
            if ((uint)uVar8 == 0) {
              uVar12 = 0;
            }
            else {
              uVar10 = 0;
              while (local_90[uVar10] != 0) {
                uVar10 = uVar10 + 1;
                if ((uVar8 & 0xffffffff) == uVar10) {
                  return 0;
                }
              }
              uVar12 = (uint)uVar10;
            }
            if (uVar12 == (uint)uVar8) {
              return 0;
            }
            local_88 = (ulong)uVar12;
            lVar11 = uVar8 - ((long)(int)uVar12 + 1);
            local_a8[0] = 0;
            local_80 = (ulong *)(local_90 + (int)((long)(int)uVar12 + 1));
            local_78 = (uint)lVar11;
            switch((byte)uVar6) {
            case 1:
              local_a0 = 0;
              local_a8[0] = 6;
              if ((int)local_78 < 8) goto LAB_0104eabc;
LAB_0104eac4:
              local_78 = local_78 - 8;
              puVar9 = local_80 + 1;
              local_a0 = *local_80;
              goto LAB_0104ead0;
            case 2:
              uVar12 = local_78 - 4;
              if (3 < (int)local_78) {
                puVar9 = (ulong *)((long)local_80 + 4);
                uVar6 = *local_80;
                local_80 = puVar9;
                local_78 = uVar12;
                if (0 < (int)uVar6) {
                  local_a8[0] = 1;
                  local_98 = 0;
                  local_a0 = (long)&local_98 + 4U;
                    /* try { // try from 0104e8b8 to 0104e8c3 has its CatchHandler @ 0104eb8c */
                  FUN_0121cf68(&local_a0,(int)uVar6 + -1,0);
                  local_b0 = (int)local_98;
                  local_b8 = local_a0;
                  if ((int)local_98 <= (int)local_78) {
                    local_68 = local_78;
                    local_70 = local_80;
                    FUN_0070e68c(&local_b8,&local_70);
                    uVar12 = local_78 - local_b0;
                    puVar9 = (ulong *)((long)local_80 + (long)local_b0);
                    local_80 = puVar9;
                    local_78 = uVar12;
                    if ((0 < (int)uVar12) &&
                       (local_80 = (ulong *)((long)puVar9 + 1), local_78 = uVar12 - 1,
                       (byte)*puVar9 == 0)) break;
                  }
                }
              }
              goto LAB_0104eabc;
            case 3:
              local_a8[0] = 3;
              local_a0 = 0;
              local_98 = 0;
                    /* try { // try from 0104e9c8 to 0104e9ef has its CatchHandler @ 0104eb94 */
              uVar6 = FUN_0104e71c(&local_80,local_a8);
              goto LAB_0104e9f0;
            case 4:
              local_a0 = 0;
              local_98 = 0;
              local_a8[0] = 2;
              uVar6 = FUN_0104e71c(&local_80,local_a8);
LAB_0104e9f0:
              if ((uVar6 & 1) == 0) goto LAB_0104eabc;
              break;
            default:
              puVar9 = (ulong *)((long)local_80 + lVar11);
              local_78 = 0;
LAB_0104ead0:
              local_80 = puVar9;
              break;
            case 7:
              local_d8 = auStack_c8;
              local_d0 = 0xc;
              if ((int)local_78 < 0xc) goto LAB_0104eabc;
              local_70 = local_80;
              local_68 = local_78;
              FUN_0070e68c(&local_d8,&local_70);
              local_78 = local_78 - local_d0;
              local_80 = (ulong *)((long)local_80 + (long)local_d0);
              if (local_a8[0] != 1) {
                if (local_a8[0] - 1U < 3) {
                    /* try { // try from 0104e98c to 0104e9bb has its CatchHandler @ 0104eb90 */
                  FUN_01096c14(local_a8);
                }
                local_a8[0] = 1;
                local_98 = 0;
                local_a0 = (long)&local_98 + 4U;
              }
              local_e8 = auStack_c8;
              local_e0 = 0xc;
              FUN_0108dfb0(&local_a0,&local_e8,0);
              break;
            case 8:
              if ((int)local_78 < 1) goto LAB_0104eabc;
              local_a8[0] = 4;
              local_a0 = CONCAT71(local_a0._1_7_,(byte)*local_80 != 0);
              local_80 = (ulong *)((long)local_80 + 1);
              local_78 = local_78 - 1;
              break;
            case 9:
              if ((int)local_78 < 8) goto LAB_0104eabc;
              local_a8[0] = 5;
              local_a0 = (long)*local_80 / 1000;
              local_80 = local_80 + 1;
              local_78 = local_78 - 8;
              break;
            case 10:
              break;
            case 0x10:
              if ((int)local_78 < 4) goto LAB_0104eabc;
              local_a0 = (long)(int)((uint)*(byte *)((long)local_80 + 3) << 0x18) |
                         (ulong)*(byte *)((long)local_80 + 2) << 0x10 |
                         (ulong)*(byte *)((long)local_80 + 1) << 8 | (ulong)(byte)*local_80;
              local_a8[0] = 5;
              local_80 = (ulong *)((long)local_80 + 4);
              local_78 = local_78 - 4;
              break;
            case 0x12:
              local_a8[0] = 5;
              local_a0 = 0;
              if (7 < (int)local_78) goto LAB_0104eac4;
LAB_0104eabc:
              bVar5 = false;
              goto LAB_0104eb3c;
            }
            iVar3 = *param_2;
            if (iVar3 == 3) {
LAB_0104eb28:
              FUN_0104efc8(plVar2,&local_90,local_a8);
LAB_0104eb38:
              bVar5 = true;
            }
            else {
              if (iVar3 != 2) {
                if (iVar3 - 1U < 3) {
                  FUN_01096c14(param_2);
                }
                *param_2 = 3;
                *plVar2 = 0;
                param_2[4] = 0;
                param_2[5] = 0;
                goto LAB_0104eb28;
              }
              iVar3 = param_2[4];
              if (iVar3 == param_2[5]) {
                    /* try { // try from 0104eaf8 to 0104eb37 has its CatchHandler @ 0104eb98 */
                FUN_008beac4(plVar2,(long)iVar3,0,local_a8);
                goto LAB_0104eb38;
              }
              puVar7 = (undefined4 *)(*plVar2 + (long)iVar3 * 0x18);
              *puVar7 = 0;
                    /* try { // try from 0104eb68 to 0104eb6f has its CatchHandler @ 0104eb98 */
              FUN_0073ae24(puVar7,local_a8);
              bVar5 = true;
              param_2[4] = param_2[4] + 1;
            }
LAB_0104eb3c:
                    /* try { // try from 0104eb3c to 0104eb43 has its CatchHandler @ 0104ebb0 */
            FUN_01096c14(local_a8);
            if (!bVar5) {
              return 0;
            }
            if (local_78 == 0) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

