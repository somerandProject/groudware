// rea decompile_all
// name: FUN_010ccfd0
// address: 0x10ccfd0
// body: available
// range: 0x10ccfd0-0x10cd4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ccfd0(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  char *local_110;
  undefined8 uStack_108;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  ulong uStack_78;
  
  lVar7 = *param_2;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (lVar7 == 0) {
    uStack_108 = CONCAT44(uStack_108._4_4_,7);
    local_110 = "nullptr";
                    /* try { // try from 010cd4ac to 010cd4b7 has its CatchHandler @ 010cd4d8 */
    FUN_0121cc9c(param_1,&local_110);
  }
  else {
    uStack_108 = CONCAT44(uStack_108._4_4_,0x1f);
    local_110 = "TTL         P      W  Host:Port";
                    /* try { // try from 010cd020 to 010cd02f has its CatchHandler @ 010cd4dc */
    FUN_0121cc9c(param_1,&local_110);
    plVar4 = (long *)*param_2;
    if ((int)plVar4[1] != 0) {
      uVar9 = 0;
      do {
        lVar11 = *plVar4;
        lVar7 = *(long *)(lVar11 + uVar9 * 0x58);
        if (lVar7 < 0) {
          uVar8 = 0;
        }
        else {
                    /* try { // try from 010cd094 to 010cd1c7 has its CatchHandler @ 010cd4e0 */
          lVar2 = FUN_01236cbc(lVar11 + uVar9 * 0x58 + 8);
          uVar5 = lVar7 - lVar2;
          uVar8 = (uint)((uVar5 & ((long)uVar5 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
        }
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (char *)0x0;
        uStack_88 = 0;
        local_c0 = "\n%{-6d}  %{5d}  %{5d}  %{}:%{d}";
        uStack_b8 = CONCAT44(uStack_b8._4_4_,0x1f);
        uStack_98 = uStack_b8;
        local_a0 = "\n%{-6d}  %{5d}  %{5d}  %{}:%{d}";
        FUN_0117da1c(&local_80,&local_90,&local_c0,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(param_1,&local_b0);
        uStack_108 = CONCAT44(uStack_84,uStack_88);
        uVar1 = -uVar8;
        if (-1 < (int)uVar8) {
          uVar1 = uVar8;
        }
        local_110 = local_90;
        FUN_0117e344(param_1,uVar1,uVar8 >> 0x1f,4,&local_110);
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (char *)0x0;
        uStack_88 = 0;
        uStack_98 = uStack_b8;
        local_a0 = local_c0;
        FUN_0117da1c(&local_80,&local_90,&local_c0,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(param_1,&local_b0);
        lVar7 = lVar11 + uVar9 * 0x58;
        uStack_108 = CONCAT44(uStack_84,uStack_88);
        local_110 = local_90;
        FUN_0117e344(param_1,*(undefined2 *)(lVar7 + 0x18),0,2,&local_110);
        FUN_010d9918(param_1,&local_c0,lVar7 + 0x1a,lVar7 + 0x20,lVar7 + 0x30);
        FUN_0117dc58(param_1,&local_c0);
        lVar7 = lVar11 + uVar9 * 0x58;
        puVar13 = (uint *)(lVar7 + 0x40);
        if (*puVar13 != 0) {
          lVar2 = 0;
          uVar5 = 0;
          do {
            lVar12 = *(long *)(lVar7 + 0x38);
            lVar10 = *(long *)(lVar12 + lVar2);
            if (lVar10 < 0) {
              uVar8 = 0;
            }
            else {
                    /* try { // try from 010cd1f8 to 010cd1fb has its CatchHandler @ 010cd4e8 */
              lVar3 = FUN_01236cbc(lVar12 + lVar2 + 8);
              uVar6 = lVar10 - lVar3;
              uVar8 = (uint)((uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
            }
                    /* try { // try from 010cd230 to 010cd237 has its CatchHandler @ 010cd4f0 */
            FUN_010ba958(&local_110,lVar12 + lVar2 + 0x18);
            local_e0 = "\n%{-6d}                %{}";
            uStack_d8 = 0x1a;
            uStack_a8 = CONCAT44(uStack_d4,0x1a);
            local_90 = (char *)0x0;
            uStack_88 = 0;
            local_a0 = (char *)0x0;
            uStack_98 = uStack_98 & 0xffffffff00000000;
            local_b0 = "\n%{-6d}                %{}";
                    /* try { // try from 010cd258 to 010cd317 has its CatchHandler @ 010cd4f8 */
            FUN_0117da1c(&local_90,&local_a0,&local_e0,&local_b0);
            uStack_b8._0_4_ = uStack_88;
            uStack_b8._4_4_ = uStack_84;
            local_c0 = local_90;
            FUN_0117db64(param_1,&local_c0);
            uVar1 = -uVar8;
            if (-1 < (int)uVar8) {
              uVar1 = uVar8;
            }
            uStack_78 = uStack_98;
            local_80 = local_a0;
            FUN_0117e344(param_1,uVar1,uVar8 >> 0x1f,4,&local_80);
            uStack_98 = CONCAT44(uStack_d4,uStack_d8);
            local_80 = (char *)0x0;
            uStack_78 = uStack_78 & 0xffffffff00000000;
            local_90 = (char *)0x0;
            uStack_88 = 0;
            local_a0 = local_e0;
            FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
            uStack_a8 = uStack_78;
            local_b0 = local_80;
            FUN_0117db64(param_1,&local_b0);
            uStack_c8 = CONCAT44(uStack_84,uStack_88);
            local_d0 = local_90;
            uStack_b8 = CONCAT44(uStack_b8._4_4_,(int)local_110 + -1);
            local_c0 = (char *)((ulong)&local_110 | 4);
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
            uVar5 = uVar5 + 1;
            lVar2 = lVar2 + 0x20;
          } while (uVar5 != *puVar13);
        }
        lVar11 = lVar11 + uVar9 * 0x58;
        puVar13 = (uint *)(lVar11 + 0x50);
        if (*puVar13 != 0) {
          lVar7 = 0;
          uVar5 = 0;
          do {
            lVar10 = *(long *)(lVar11 + 0x48);
            lVar2 = *(long *)(lVar10 + lVar7);
            if (lVar2 < 0) {
              uVar8 = 0;
            }
            else {
                    /* try { // try from 010cd360 to 010cd363 has its CatchHandler @ 010cd4e4 */
              lVar12 = FUN_01236cbc(lVar10 + lVar7 + 8);
              uVar6 = lVar2 - lVar12;
              uVar8 = (uint)((uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
            }
                    /* try { // try from 010cd398 to 010cd39f has its CatchHandler @ 010cd4ec */
            FUN_010bae70(&local_110,lVar10 + lVar7 + 0x18);
            local_e0 = "\n%{-6d}                %{}";
            uStack_d8 = 0x1a;
            uStack_a8 = CONCAT44(uStack_d4,0x1a);
            local_90 = (char *)0x0;
            uStack_88 = 0;
            local_a0 = (char *)0x0;
            uStack_98 = uStack_98 & 0xffffffff00000000;
            local_b0 = "\n%{-6d}                %{}";
                    /* try { // try from 010cd3c0 to 010cd47f has its CatchHandler @ 010cd4f4 */
            FUN_0117da1c(&local_90,&local_a0,&local_e0,&local_b0);
            uStack_b8._0_4_ = uStack_88;
            uStack_b8._4_4_ = uStack_84;
            local_c0 = local_90;
            FUN_0117db64(param_1,&local_c0);
            uVar1 = -uVar8;
            if (-1 < (int)uVar8) {
              uVar1 = uVar8;
            }
            uStack_78 = uStack_98;
            local_80 = local_a0;
            FUN_0117e344(param_1,uVar1,uVar8 >> 0x1f,4,&local_80);
            uStack_98 = CONCAT44(uStack_d4,uStack_d8);
            local_80 = (char *)0x0;
            uStack_78 = uStack_78 & 0xffffffff00000000;
            local_90 = (char *)0x0;
            uStack_88 = 0;
            local_a0 = local_e0;
            FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
            uStack_a8 = uStack_78;
            local_b0 = local_80;
            FUN_0117db64(param_1,&local_b0);
            uStack_c8 = CONCAT44(uStack_84,uStack_88);
            local_d0 = local_90;
            uStack_b8 = CONCAT44(uStack_b8._4_4_,(int)local_110 + -1);
            local_c0 = (char *)((ulong)&local_110 | 4);
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
            uVar5 = uVar5 + 1;
            lVar7 = lVar7 + 0x28;
          } while (uVar5 != *puVar13);
        }
        plVar4 = (long *)*param_2;
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)(plVar4 + 1));
    }
  }
  return;
}

