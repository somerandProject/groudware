// rea decompile_all
// name: FUN_01187600
// address: 0x1187600
// body: available
// range: 0x1187600-0x118871f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01187600(long param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  uint *puVar8;
  long lVar9;
  uint uVar11;
  uint uVar10;
  undefined8 *puVar12;
  long *plVar13;
  int iVar14;
  long *plVar15;
  long local_130;
  long lStack_128;
  undefined1 local_120;
  long alStack_11f [4];
  long alStack_ff [4];
  long alStack_df [6];
  long *local_a8;
  undefined4 local_a0;
  undefined2 local_9c;
  long *local_98;
  long *local_90;
  long *local_88;
  undefined4 local_80;
  long *local_78;
  undefined4 local_70;
  
  puVar8 = (uint *)(param_1 + 0xf0);
  uVar10 = *puVar8;
  lVar9 = *(long *)(param_1 + 0x610);
  plVar13 = *(long **)(lVar9 + 0x48);
  *(undefined8 *)(lVar9 + 0x48) = 0;
  local_98 = plVar13;
  if (uVar10 == 3) {
    if ((*plVar13 == 0 && plVar13[1] == 0) || (plVar13[2] == 0)) {
LAB_01187954:
      iVar14 = 0x28;
      iVar4 = 0x28;
      uVar11 = 2;
      uVar10 = 2;
    }
    else {
      lStack_128 = *(long *)(param_1 + 0xf8);
      local_130 = *(long *)puVar8;
      local_120 = *(undefined1 *)(param_1 + 0x100);
      uVar1 = *(undefined4 *)(lVar9 + 0xc);
      local_78 = (long *)(param_1 + 0x101);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_11f;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x121);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_ff;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x141);
      local_80 = 0x30;
      local_70 = 0x30;
      local_88 = alStack_df;
      FUN_0070e68c(&local_88,&local_78);
      local_98 = (long *)0x0;
      local_a0 = uVar1;
      if (*(long *)(param_1 + 200) == 0) {
                    /* try { // try from 01187bf4 to 01187bfb has its CatchHandler @ 01188af0 */
        local_a8 = plVar13;
        FUN_0118f228(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01187c08 to 01187c0f has its CatchHandler @ 011887ec */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5bc8;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0118f2d4(&local_78);
        }
        FUN_0118f2d4(&local_90);
        FUN_0118f45c(local_88);
                    /* try { // try from 011880a8 to 011880af has its CatchHandler @ 01188918 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        puVar6[4] = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 011880d8 to 011880df has its CatchHandler @ 01188900 */
        plVar15 = operator_new(0xc0);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5c40;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar15 + 0x39);
        plVar15[6] = lStack_128;
        plVar15[5] = local_130;
        *(undefined1 *)(plVar15 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar7 = local_a8;
        local_a8 = (void *)0x0;
        plVar15[0x16] = (long)plVar7;
        *(undefined4 *)(plVar15 + 0x17) = local_a0;
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
        plVar15[2] = 0x7350000003b;
        local_78 = plVar15;
                    /* try { // try from 011881bc to 011881c3 has its CatchHandler @ 011888e0 */
        plVar15 = operator_new(0x28);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5c18;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar15[2] = 0x1d800000035;
                    /* try { // try from 0118820c to 01188217 has its CatchHandler @ 011888b0 */
        local_88 = plVar15;
        FUN_0130af04(&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 0118826c to 01188273 has its CatchHandler @ 01188728 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01188664;
        }
      }
      else {
                    /* try { // try from 01187800 to 01187807 has its CatchHandler @ 01188af0 */
        local_a8 = plVar13;
        FUN_0118f228(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01187814 to 0118781b has its CatchHandler @ 01188950 */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5bc8;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0118f2d4(&local_78);
        }
        FUN_0118f2d4(&local_90);
        FUN_0118f45c(local_88);
                    /* try { // try from 01187e40 to 01187e47 has its CatchHandler @ 011889e4 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15 = *(long **)(param_1 + 200);
        lVar9 = *(long *)(param_1 + 0xd0);
        puVar6[2] = plVar15;
        puVar6[3] = lVar9;
        if (lVar9 != 0) {
          FUN_013a0a00(1,lVar9 + 8);
          plVar15 = *(long **)(param_1 + 200);
        }
        puVar6[4] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 01187e90 to 01187e97 has its CatchHandler @ 011889cc */
        plVar7 = operator_new(0xc0);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5c40;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar7 + 0x39);
        plVar7[6] = lStack_128;
        plVar7[5] = local_130;
        *(undefined1 *)(plVar7 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar3 = local_a8;
        local_a8 = (void *)0x0;
        plVar7[0x16] = (long)plVar3;
        *(undefined4 *)(plVar7 + 0x17) = local_a0;
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
        plVar7[2] = 0x7350000003b;
        local_78 = plVar7;
                    /* try { // try from 01187f78 to 01187f7f has its CatchHandler @ 011889ac */
        plVar7 = operator_new(0x28);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5c18;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar7[2] = 0x1bb00000035;
                    /* try { // try from 01187fd8 to 01187fe7 has its CatchHandler @ 0118897c */
        local_88 = plVar7;
        (**(code **)(*plVar15 + 0x40))(plVar15,&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 0118803c to 01188043 has its CatchHandler @ 011887cc */
          (**(code **)(*plVar5 + 0x10))(plVar5);
LAB_01188664:
          iVar4 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
          if (iVar4 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
      }
LAB_01188688:
      puVar12 = *(undefined8 **)(*(long *)(param_1 + 0x610) + 0x100);
      *(undefined8 **)(*(long *)(param_1 + 0x610) + 0x100) = puVar6;
      if ((puVar12 != puVar6) && (puVar12 != (undefined8 *)0x0)) {
        FUN_0118d4c8(puVar12);
        operator_delete(puVar12);
      }
      plVar13 = local_a8;
      if (local_a8 != (void *)0x0) {
        FUN_0118f11c(local_a8);
        operator_delete(plVar13);
      }
      local_a8 = (long *)0xffffffffffffffff;
      FUN_0119d1c0(&local_130);
      uVar11 = 0xff;
      uVar10 = 0xff;
      iVar14 = 0xff;
      iVar4 = 0xff;
    }
joined_r0x01187970:
    if (local_98 == (long *)0x0) goto LAB_011886f8;
  }
  else {
    if (uVar10 != 2) {
      if ((uVar10 & 0xfffffffe) != 4) {
        uVar11 = 0xff;
        uVar10 = 0xff;
        iVar14 = 0xff;
        iVar4 = 0xff;
        goto joined_r0x01187970;
      }
      if (((*plVar13 == 0) && (plVar13[1] == 0)) || (plVar13[3] == 0)) goto LAB_01187954;
      lStack_128 = *(long *)(param_1 + 0xf8);
      local_130 = *(long *)puVar8;
      local_120 = *(undefined1 *)(param_1 + 0x100);
      local_78 = (long *)(param_1 + 0x101);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_11f;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x121);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_ff;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x141);
      local_80 = 0x30;
      local_70 = 0x30;
      local_88 = alStack_df;
      FUN_0070e68c(&local_88,&local_78);
      local_98 = (long *)0x0;
      if (*(long *)(param_1 + 200) == 0) {
                    /* try { // try from 01188048 to 0118804f has its CatchHandler @ 0118896c */
        local_a8 = plVar13;
        FUN_0118f228(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 0118805c to 01188063 has its CatchHandler @ 0118872c */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5bc8;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0118f2d4(&local_78);
        }
        FUN_0118f2d4(&local_90);
        FUN_0118f45c(local_88);
                    /* try { // try from 011884a0 to 011884a7 has its CatchHandler @ 01188798 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        puVar6[4] = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 011884d0 to 011884d7 has its CatchHandler @ 01188780 */
        plVar15 = operator_new(0xb8);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5c68;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar15 + 0x39);
        plVar15[6] = lStack_128;
        plVar15[5] = local_130;
        *(undefined1 *)(plVar15 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar7 = local_a8;
        local_a8 = (void *)0x0;
        plVar15[0x16] = (long)plVar7;
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
        plVar15[2] = 0x7630000003b;
        local_78 = plVar15;
                    /* try { // try from 011885ac to 011885b3 has its CatchHandler @ 01188760 */
        plVar15 = operator_new(0x28);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5c18;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar15[2] = 0x1d800000035;
                    /* try { // try from 011885fc to 01188607 has its CatchHandler @ 01188730 */
        local_88 = plVar15;
        FUN_0130af04(&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 0118865c to 01188663 has its CatchHandler @ 01188720 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01188664;
        }
      }
      else {
                    /* try { // try from 01187908 to 0118790f has its CatchHandler @ 0118896c */
        local_a8 = plVar13;
        FUN_0118f228(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 0118791c to 01187923 has its CatchHandler @ 011887d0 */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5bc8;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0118f2d4(&local_78);
        }
        FUN_0118f2d4(&local_90);
        FUN_0118f45c(local_88);
                    /* try { // try from 0118828c to 01188293 has its CatchHandler @ 01188858 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15 = *(long **)(param_1 + 200);
        lVar9 = *(long *)(param_1 + 0xd0);
        puVar6[2] = plVar15;
        puVar6[3] = lVar9;
        if (lVar9 != 0) {
          FUN_013a0a00(1,lVar9 + 8);
          plVar15 = *(long **)(param_1 + 200);
        }
        puVar6[4] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 011882dc to 011882e3 has its CatchHandler @ 01188840 */
        plVar7 = operator_new(0xb8);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5c68;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar7 + 0x39);
        plVar7[6] = lStack_128;
        plVar7[5] = local_130;
        *(undefined1 *)(plVar7 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar3 = local_a8;
        local_a8 = (void *)0x0;
        plVar7[0x16] = (long)plVar3;
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
        plVar7[2] = 0x7630000003b;
        local_78 = plVar7;
                    /* try { // try from 011883bc to 011883c3 has its CatchHandler @ 01188820 */
        plVar7 = operator_new(0x28);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5c18;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar7[2] = 0x1bb00000035;
                    /* try { // try from 0118841c to 0118842b has its CatchHandler @ 011887f0 */
        local_88 = plVar7;
        (**(code **)(*plVar15 + 0x40))(plVar15,&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 01188480 to 01188487 has its CatchHandler @ 01188724 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01188664;
        }
      }
      goto LAB_01188688;
    }
    if (*plVar13 != 0) {
      lStack_128 = *(long *)(param_1 + 0xf8);
      local_130 = *(long *)puVar8;
      local_120 = *(undefined1 *)(param_1 + 0x100);
      uVar2 = *(undefined2 *)(lVar9 + 2);
      local_78 = (long *)(param_1 + 0x101);
      uVar1 = *(undefined4 *)(param_1 + 0xc0);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_11f;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x121);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_ff;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x141);
      local_80 = 0x30;
      local_70 = 0x30;
      local_88 = alStack_df;
      FUN_0070e68c(&local_88,&local_78);
      local_98 = (long *)0x0;
      local_a0 = uVar1;
      local_9c = uVar2;
      if (*(long *)(param_1 + 200) == 0) {
                    /* try { // try from 01187984 to 0118798b has its CatchHandler @ 01188bc0 */
        local_a8 = plVar13;
        FUN_0118f228(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01187998 to 0118799f has its CatchHandler @ 01188968 */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5bc8;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0118f2d4(&local_78);
        }
        FUN_0118f2d4(&local_90);
        FUN_0118f45c(local_88);
                    /* try { // try from 01187c54 to 01187c5b has its CatchHandler @ 01188aa4 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        puVar6[4] = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 01187c84 to 01187c8b has its CatchHandler @ 01188a8c */
        plVar15 = operator_new(0xc0);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5bf0;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar15 + 0x39);
        plVar15[6] = lStack_128;
        plVar15[5] = local_130;
        *(undefined1 *)(plVar15 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar7 = local_a8;
        local_a8 = (void *)0x0;
        plVar15[0x16] = (long)plVar7;
        *(undefined4 *)(plVar15 + 0x17) = local_a0;
        *(undefined2 *)((long)plVar15 + 0xbc) = local_9c;
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
        plVar15[2] = 0x7080000003b;
        local_78 = plVar15;
                    /* try { // try from 01187d70 to 01187d77 has its CatchHandler @ 01188a6c */
        plVar15 = operator_new(0x28);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5c18;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar15[2] = 0x1d800000035;
                    /* try { // try from 01187dc0 to 01187dcb has its CatchHandler @ 01188a3c */
        local_88 = plVar15;
        FUN_0130af04(&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 01187e20 to 01187e27 has its CatchHandler @ 011887e8 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01188664;
        }
      }
      else {
                    /* try { // try from 011876fc to 01187703 has its CatchHandler @ 01188bc0 */
        local_a8 = plVar13;
        FUN_0118f228(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01187710 to 01187717 has its CatchHandler @ 01188ad8 */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5bc8;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0118f2d4(&local_78);
        }
        FUN_0118f2d4(&local_90);
        FUN_0118f45c(local_88);
                    /* try { // try from 011879e4 to 011879eb has its CatchHandler @ 01188b68 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15 = *(long **)(param_1 + 200);
        lVar9 = *(long *)(param_1 + 0xd0);
        puVar6[2] = plVar15;
        puVar6[3] = lVar9;
        if (lVar9 != 0) {
          FUN_013a0a00(1,lVar9 + 8);
          plVar15 = *(long **)(param_1 + 200);
        }
        puVar6[4] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 01187a34 to 01187a3b has its CatchHandler @ 01188b50 */
        plVar7 = operator_new(0xc0);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5bf0;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar7 + 0x39);
        plVar7[6] = lStack_128;
        plVar7[5] = local_130;
        *(undefined1 *)(plVar7 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar3 = local_a8;
        local_a8 = (void *)0x0;
        plVar7[0x16] = (long)plVar3;
        *(undefined4 *)(plVar7 + 0x17) = local_a0;
        *(undefined2 *)((long)plVar7 + 0xbc) = local_9c;
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
        plVar7[2] = 0x7080000003b;
        local_78 = plVar7;
                    /* try { // try from 01187b24 to 01187b2b has its CatchHandler @ 01188b30 */
        plVar7 = operator_new(0x28);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5c18;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar7[2] = 0x1bb00000035;
                    /* try { // try from 01187b84 to 01187b93 has its CatchHandler @ 01188b00 */
        local_88 = plVar7;
        (**(code **)(*plVar15 + 0x40))(plVar15,&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 01187be8 to 01187bef has its CatchHandler @ 0118894c */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01188664;
        }
      }
      goto LAB_01188688;
    }
    uVar11 = 2;
    iVar14 = 0x28;
  }
  iVar4 = iVar14;
  uVar10 = uVar11;
  plVar13 = local_98;
  FUN_0118f11c(local_98);
  operator_delete(plVar13);
LAB_011886f8:
  return uVar10 | iVar4 << 8;
}

